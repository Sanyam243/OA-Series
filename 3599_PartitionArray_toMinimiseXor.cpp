class Solution {
public:

    
    int minXor(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> prefixXor(n+1,0);

        for(int i=1;i<=n;i++){
            prefixXor[i]=prefixXor[i-1]^nums[i-1];
        }

        vector<vector<int>> dp(n+1,vector<int>(k+1,INT_MAX));

        for(int i=1;i<=n;i++){
            dp[i][1] = prefixXor[i];
        }

        for(int i=1;i<=n;i++){
            for(int j=1;j<=min(k,i);j++){
                for(int t=1;t<=i-1;t++){
                    dp[i][j]=min(dp[i][j],max(dp[t][j-1],prefixXor[i]^prefixXor[t]));
                }
            }
        }
        return dp[n][k];
    }
};