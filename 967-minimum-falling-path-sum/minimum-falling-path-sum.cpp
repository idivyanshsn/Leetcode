class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>> dp(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            dp[0][i]=matrix[0][i];
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
                int up=INT_MAX;
                int ldia=INT_MAX;
                int rdia=INT_MAX;
                if(i-1>=0)
                    up=matrix[i][j]+dp[i-1][j];
                if(i-1>=0 && j-1>=0)
                    ldia=matrix[i][j]+dp[i-1][j-1];
                if(j+1<m)
                    rdia=matrix[i][j]+dp[i-1][j+1];
                dp[i][j]=min({up,ldia,rdia});
                
            }
        }
        int mini=dp[n-1][0];
        for(int i=0;i<m;i++){
            mini=min(mini,dp[n-1][i]);
        }
        return mini;
    }
};