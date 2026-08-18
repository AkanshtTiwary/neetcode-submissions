class Solution {
public:
    bool isPalindrome(string s) {
        string t = "";
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i]))
            t += tolower(s[i]);        }
        string rev=t;
        reverse(rev.begin(),rev.end());
        return t == rev;
    }
    
};

