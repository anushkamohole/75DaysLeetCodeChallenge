class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> balance(n + 1, 0);

        for (const auto& edge : trust) {
            int a = edge[0];
            int b = edge[1];
            balance[a]--;
            balance[b]++;
        }

        for (int i = 1; i <= n; ++i) {
            if (balance[i] == n - 1) {
                return i;
            }
        }

        return -1;
    }
};