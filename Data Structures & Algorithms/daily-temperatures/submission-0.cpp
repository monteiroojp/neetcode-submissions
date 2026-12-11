class Solution {
public:

    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int ,int>> s;
        vector<int> output(temperatures.size());
        for(int i=0; i<temperatures.size(); i++){
            pair<int, int> atual = {temperatures[i], i};

            while(!s.empty() && atual.first > s.top().first){
                output[s.top().second] = atual.second - s.top().second;
                s.pop();
            }

            s.push(atual);
        }



        return output;
    }
};
