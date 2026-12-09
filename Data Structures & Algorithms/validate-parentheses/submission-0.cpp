class Solution {
public:
    bool isValid(string s) {
        stack<char> openings;

        for(int i=0; i<s.size(); i++){
            if(s[i] == '(' || s[i] == '{' || s[i] == '[') openings.push(s[i]);
            else if(openings.empty() || (s[i] == ')' && openings.top() != '(') || (s[i] == '}' && openings.top() != '{') || (s[i] == ']' && openings.top() != '['))
                return false;
            else
                openings.pop();
        }

        if(openings.size() > 0) return false;
        else return true;
    }
};
