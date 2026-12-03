class Solution {
public:
    // same as 518 but min no of coins instead of ways
    // amount is 0 so 0, no more coins
    // amount > coins[i] -> go to next coin, then out of bound then below
    // condition i == n, out of bounds, amount left, no more coins left, return
    // 1e9 or infinity

    int n;
    vector<vector<int>> dp; // memo vector;

    int mincoins(int i, vector<int>& coins, int amount){
        if(amount == 0){
            return 0; //no more coins needed
        }
        if(i==n){
            return 1e9; //no more ways or inifinity
        }

        if(dp[i][amount]!=-1){
            return dp[i][amount]; //memo vector
        }

        if(amount<coins[i]){
            return dp[i][amount] = mincoins(i+1, coins, amount);
        }


        int take = 1 + mincoins(i, coins, amount-coins[i]); //take the coin so add 1, sub from amount
        int skip = mincoins(i+1, coins, amount); //do not take the coin

        return dp[i][amount] = min(take, skip); //take the min of take or skip
    }

    int coinChange(vector<int>& coins, int amount) {
        n = coins.size();

        // n becuase of i==n , so at last it reaches n-1, cause at n it triggers
        // the base case amount + 1 for safety as we have no base case for
        // amount
        dp.assign(n, vector<int>(amount + 1, -1)); // t[i][amount]

        //can't use -1 for base case check, so if ans is infinity make it ans -1
        int ans = mincoins(0, coins, amount);
        return (ans>=1e9) ? -1: ans;
    }
};