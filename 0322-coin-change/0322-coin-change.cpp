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
 // int ans= solve(n-1,amount,coins,dp);
 // if(ans>=1e9)return -1;
  //return ans;

  for(int i=0;i<n;i++){
     for(int tg =0;tg<=amount;tg++){
    
    if(i==0){
    if(tg%coins[0]==0){
     dp[i][tg] = tg/coins[0];
    }
    else{
       dp[i][tg] =1e9;
    }

    continue;
 }

        //if(dp[i][amount]!=-1)return dp[i][amount];
int notPick=dp[i-1][tg];
//solve(i-1,amount,coins,dp);
int pick=1e9;
if(coins[i]<=tg){
    pick=1+dp[i][tg-coins[i]];
   // pick=1+solve(i,amount-coins[i],coins,dp);
}

dp[i][tg]=min(pick,notPick);

     }
  }

if(dp[n-1][amount]>=1e9)return -1;
return dp[n-1][amount];

    }
};