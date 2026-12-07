class Solution {
public:
   int solve(int i,int amount,vector<int>& coins,  vector<vector<int>>&dp ){
//// base case
 if(i==0){
    if(amount%coins[0]==0){
        return dp[i][amount] = amount/coins[0];
    }
    else{
        return 1e9;
    }
 }
if(dp[i][amount]!=-1)return dp[i][amount];
int notPick=solve(i-1,amount,coins,dp);
int pick=1e9;
if(coins[i]<=amount){
    pick=1+solve(i,amount-coins[i],coins,dp);
}

return dp[i][amount]=min(pick,notPick);


   }
   
    int coinChange(vector<int>& coins, int amount) {
    int n= coins.size();
    vector<vector<int>>dp(n,vector<int>(amount+1,-1));
  int ans= solve(n-1,amount,coins,dp);
  if(ans>=1e9)return -1;
  return ans;



    }
};