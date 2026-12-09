class MinStack {
private:
    vector<int> s;
    vector<int> minValue;

public:
    MinStack() {
        minValue.push_back(INT_MAX);
    }
    
    void push(int val) {
        s.push_back(val);
        if(val <= minValue[minValue.size()-1])
            minValue.push_back(val);
         
    }
    
    void pop() {
        if(top() == minValue[minValue.size()-1])
            minValue.pop_back();
        s.pop_back();
    }
    
    int top() {
        return s[s.size()-1];
    }
    
    int getMin() {
        return minValue[minValue.size()-1];
    }
};
