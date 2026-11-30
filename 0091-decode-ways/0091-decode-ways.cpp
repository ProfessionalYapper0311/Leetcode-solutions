class Solution {
public: // memo or bottom up
    int numDecodings(string s) {
        int n = s.size();
        vector<int> t(
            n + 1,
            0); // no. of ways to decode string from 0 to n idx or t[101];

        t[n] = 1; // reached the last idx, one valid split found

        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '0') {
                t[i] = 0; // 0 so no possible path
            } else {
                t[i] = t[i + 1]; // result = solve(i+1)

                if (i + 1 < n) {
                    if (s[i] == '1' || s[i] == '2' && s[i + 1] <= '6') {
                        t[i] += t[i + 2]; // result += solve(i+2)
                    }
                }
            }
        }
        return t[0]; //all possible decoded ways found from n-1 to 0, basically bottom up
    }
};

/*
t[i] = t[i+1]
t[i] = t[i+2] for bottom up?
so t[n] = 0
n-1 to 0--> if 0, t[i] = 0 and then so on
t[i] = t[i+1] or t[i+2] absed on conditions
return t[0]
*/

/*
recursion
i==n return 1; //reached the end
s[i] == 0 return 0;

int result = solve(i+1, n, s);
if(i+1 <n){
if(s[i]==1||s[i]==2 && s[i+1] <=6){
result += solve(i+2, n, s)}
}
*/

/*

*/