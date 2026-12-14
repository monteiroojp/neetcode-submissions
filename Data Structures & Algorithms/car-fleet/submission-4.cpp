class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> v(position.size());
        for(int i=0; i<position.size(); i++){
            v[i] = {position[i], speed[i]};
        }

        sort(v.begin(), v.end());
        stack<double> times;
        for(int i=0; i<v.size(); i++){
            double time = 1.0*(target-v[i].first) / v[i].second;

            while(!times.empty() && time >= times.top()) times.pop();
            times.push(time);
        }

        return times.size();
    }
};
