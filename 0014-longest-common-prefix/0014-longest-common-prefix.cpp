class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        // word[0] = "flower"
        // word[0][i] = "f" -> "l" -> "o"
        // word[1] = "flow"
        // word[1][i] = "f" -> "l" etc.
        if(strs.size() == 0) return "";

        string result = "";
        for (int i = 0; i < strs[0].size(); i++) {
            char c = strs[0][i]; // compare with first word
            for (int j = 1; j < strs.size(); j++) {// from the first word, since 0 is c
                if( i == strs[0].size() || c!=strs[j][i]){ // out of bounds and mismatch
                    return result;
                }
            }
            result.push_back(c);
        }
        return result;
    }
};

//loop through each strings comapring it thourhg the first,out of bound and mismatch? return, else push to vector<string>, return result; if size is 0 return "";

//another appraoch is to sort all and then i+1 == i