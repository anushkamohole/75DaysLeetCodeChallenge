class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* ptr = new TreeNode(val);
        if (root == NULL) {
            return ptr;
        }

        TreeNode* parent = NULL;
        TreeNode* p = root;
        while (p != NULL) {
            parent = p;
            if (p->val > val) {
                p = p->left;
            } else {
                p = p->right;
            }
        }

        if (parent->val > val) {
            parent->left = ptr;
        } else {
            parent->right = ptr;
        }

        return root;
    }
};