class Solution {
public:
    int n;
    int dp[301][5001]; //t[i][amount] -> two vars changing here

    int ways(int i, vector<int>& coins, int amount){
        if(amount == 0){
            return 1; //no more coins needed, reach the amount, 1 way
        }
        if(i == n){
            return 0; //can't take coins from here, 0 ways
        }
        if(dp[i][amount] != -1){
            return dp[i][amount]; 
        } //memoization

        if(amount < coins[i]){
            return dp[i][amount] = ways(i+1, coins, amount);//skip it
        }

        int take = ways(i, coins, amount - coins[i]); //take then subtract from amount
        int skip = ways(i+1, coins, amount); //skip it, noway from here

        return dp[i][amount] = take + skip; //memoize, total no. of ways
    }

    int change(int amount, vector<int>& coins) {
        n = coins.size();
        memset(dp, -1, sizeof(dp)); //tc and sc is o(m+1.n+1); or o(301, 5001)
        return ways(0, coins, amount);
    }
};