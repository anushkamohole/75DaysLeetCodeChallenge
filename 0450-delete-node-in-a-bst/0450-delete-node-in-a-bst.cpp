/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == NULL) {
            return NULL;
        }
        TreeNode* parent = NULL;
        TreeNode* ptr = root;
        while (ptr != NULL && ptr->val != key) {
            parent = ptr;
            if (ptr->val < key) {
                ptr = ptr->right;
            } else {
                ptr = ptr->left;
            }
        }
        if (ptr == NULL) {
            return root;
        }

        if (ptr->left == NULL && ptr->right == NULL) {
            if (ptr == root) {
                root = NULL;
            } else if (parent->left == ptr) {
                parent->left = NULL;
            } else {
                parent->right = NULL;
            }
        } else if (ptr->right == NULL) {
            if (ptr == root) {
                root = ptr->left;
            } else if (parent->left == ptr) {
                parent->left = ptr->left;
            } else {
                parent->right = ptr->left;
            }
        } else if (ptr->left == NULL) {
            if (ptr == root) {
                root = ptr->right;
            } else if (parent->left == ptr) {
                parent->left = ptr->right;
            } else {
                parent->right = ptr->right;
            }
        } else {
            TreeNode* parentP = ptr;
            TreeNode* p = ptr->left;
            while (p->right != NULL) {
                parentP = p;
                p = p->right;
            }
            ptr->val = p->val;
            if (parentP == ptr) {
                ptr->left = p->left;
            } else {
                parentP->right = p->left;
            }
        }
        
        return root;
    }
};