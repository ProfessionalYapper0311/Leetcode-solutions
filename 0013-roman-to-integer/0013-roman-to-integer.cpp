class Solution {
public:
    // to notice that if smaller before then minus
    int romanToInt(string s) {
        unordered_map<char, int> hp;
        hp['I'] = 1;
        hp['V'] = 5;
        hp['X'] = 10;
        hp['L'] = 50;
        hp['C'] = 100;
        hp['D'] = 500;
        hp['M'] = 1000;

        int sum = 0;
        for (int i = 0; i < s.size(); i++) {
            if (i + 1 < s.size() && hp[s[i]] < hp[s[i + 1]]) {
                sum -= hp[s[i]];
            } else {
                sum += hp[s[i]];
            }
        }
        return sum;
    }
};