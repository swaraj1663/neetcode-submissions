class Solution {
public:
    bool isPalindrome(string s) {
        int  a = s.size() - 1, b = 0;
        std::string e, f;
        while(b < s.size() && a >= 0){
            if(isalnum(s[b])) e += (tolower(s[b]));
            if(isalnum(s[a])) f += (tolower(s[a]));
            a--; b++;
        }
        if(e == f) return true;
        else return false;
    }
};
