class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false; //edge case

        vector<int>count(26, 0); //size 26 and all 0
        for(char &ch: s){
            count[ch - 'a']++;
        } //all to 1
        for(char &ch: t){
            count[ch - 'a']--;
        }//all to 0

        for(int i=0; i<count.size(); i++){
            if(count[i] != 0) return false; //if equal all will be 0
        }
        return true;
    }
};

//approach 1 - sort(begin(), end()) then return s==t, complexity nlogn times 2

//remember it's [i - 'a'] or [i - 'A']
/*app 2- create a array of 26, for s, iterate through each word and arr[ch - 'a']++ and then same in another loop but arr[ch-'a']--,
if count[i]!=0 return false;
*/