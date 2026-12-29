class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<unsigned int>> dp(n, vector<unsigned int>(amount + 1, 0));
        for (int i = 0; i <= amount; i++) {
            if (i % coins[0] == 0)
                dp[0][i] = 1;
        }
        for (int i = 1; i < n; i++) {
            for (int j = 0; j <= amount; j++) {
                unsigned int notpick = dp[i - 1][j];
                unsigned int pick = 0;
                if (j >= coins[i]) {
                    pick = dp[i][j - coins[i]];
                }
                dp[i][j] = pick + notpick;
            }
        }
        return dp[n - 1][amount];
    }
};