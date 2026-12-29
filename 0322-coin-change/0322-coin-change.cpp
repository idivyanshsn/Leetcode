class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount + 1, INT_MAX));
        for (int i = 0; i <= amount; i++) {
            if (i % coins[0] == 0)
                dp[0][i] = i / coins[0];
        }
        for (int i = 1; i < n; i++) {
            for (int j = 0; j <= amount; j++) {
                int notpick = dp[i - 1][j];
                int pick = INT_MAX;
                if (j >= coins[i]&& dp[i][j-coins[i]]!=INT_MAX)
                
                    pick = 1 + dp[i][j - coins[i]];
                dp[i][j] = min(pick, notpick);
            }
        }
        return dp[n - 1][amount] == INT_MAX ? -1 : dp[n - 1][amount];
    }
};