class Solution {
public:
    bool isPalindrome(string s) {
        string aux;
        for(int i=0; i<s.size(); i++){
            if(isalnum(s[i])) aux.push_back(tolower(s[i]));
        }

        s = aux;
        reverse(aux.begin(), aux.end());

        if(s == aux) return true;
        else return false;
    }
};
