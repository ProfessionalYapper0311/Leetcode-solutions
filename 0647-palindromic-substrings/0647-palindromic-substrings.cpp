// bottom up
class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();

    bool t[1001][1001];
    memset(t, false, sizeof(t));
    //vector<vector<bool>>t(n, vector<bool>(n, false));

        int count = 0;

        for (int l = 1; l <= n; l++) {
            for (int i = 0; i + l - 1 < n; i++) {
                int j = i + l - 1;

                if (i == j) { // l == 1
                    t[i][i] = true;
                } else if (i + 1 == j) { // l == 2
                    t[i][j] = (s[i] == s[j]);
                } else {
                    t[i][j] = (s[i] == s[j] && t[i + 1][j - 1]); // greater than 2
                }

                if (t[i][j] == true)
                    count++;
            }
        }
        return count;
    }
};

// basic bluieprint to check for palindrome
// blueprint 1 -> brute force -> no memo -> check substrings, check if
// palindrome blueprint 2 -> same appraoch as 1, but with memo blueprint 3 -> s
/*
    int t[1001][1001];

    bool solve(int i, int j, string& s) {
        if (i >= j)
            return 1;

        if (t[i][j] != -1) //i and j changing so memo vector has 2 dimensions
            return t[i][j];

        if (s[i] == s[j]) {
            return t[i][j] = solve(i + 1, j - 1, s); //i++, j--
        } else {
            return t[i][j] = 0;
        }
    }

    int countSubstrings(string s) {
        int n = s.size();

        memset(t, -1, sizeof(t));

        int count = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                if (solve(i, j, s)) {
                    count++;
                }
            }
        }
        return count;
*/
