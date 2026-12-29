class Solution {
public:
    int function(vector<int> & nums,int amount){
        int n = nums.size();
        vector<vector<int>> dp(n,vector<int> (amount+1,INT_MAX));
        for(int i=0;i<=amount;i++){
            if(i%nums[0]==0)
                dp[0][i]=i/nums[0];
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<=amount;j++){
                int notpick=dp[i-1][j];
                int pick=INT_MAX;
                if(j>=nums[i]&& dp[i][j-nums[i]]!=INT_MAX)
                    pick=1+dp[i][j-nums[i]];
                dp[i][j]=min(pick,notpick);
            
            }
        }
        return dp[n-1][amount];

    }
    int numSquares(int n) {
        vector<int> nums;
        for(int i=1;i<=n;i++){
            if(i*i<=n)
                nums.push_back(i*i);
            if(i*i>n) break;
        }
        return function(nums,n);
    }
};