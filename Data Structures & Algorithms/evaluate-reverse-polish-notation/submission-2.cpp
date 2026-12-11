class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;

        for(int i=0; i<tokens.size(); i++){
            if(tokens[i] == "+"){
                int val1 = s.top();
                s.pop();
                int val2 = s.top();
                s.pop();
                s.push(val2+=val1);
            }
            else if(tokens[i] == "-"){
                int val1 = s.top();
                s.pop();
                int val2 = s.top();
                s.pop();
                s.push(val2-=val1);
            }
            else if(tokens[i] == "*"){
                int val1 = s.top();
                s.pop();
                int val2 = s.top();
                s.pop();
                s.push(val2*=val1);
            }
            else if(tokens[i] == "/"){
                int val1 = s.top();
                s.pop();
                int val2 = s.top();
                s.pop();
                s.push(val2/=val1);
            }
            else s.push(stoi(tokens[i]));
        }

        return s.top();
    }
};
