class Solution {
public:
    bool isPallindrome(string s){
        for(int i=0;i<s.size();i++){
            if(s[i]!=s[s.size()-i-1]) return false;
        }
        return true;
    }
    string firstPalindrome(vector<string>& words) {
        
        for(int i=0;i<words.size();i++){
            if(isPallindrome(words[i])) return words[i];
        }
        return "";
    }
};