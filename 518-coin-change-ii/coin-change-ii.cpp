class Solution {
public:
    int change(int amount, vector<int>& coins) {
        int m=coins.size();
        int n=amount+1;
        vector<vector<unsigned int>> dp(m,vector<unsigned int>(n,0));
        for(int i=0;i<m;i++){
            dp[i][0]=1;
        }
        for(int i=0;i<m;i++){
            for(int j=1;j<n;j++){
                if(i>0){
                    dp[i][j]=dp[i-1][j];
                }
                if(coins[i]<=j){
                    dp[i][j]=dp[i][j]+dp[i][j-coins[i]];
                }
            }
        }
        return dp[m-1][n-1];
    }
};