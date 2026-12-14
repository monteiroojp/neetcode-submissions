class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> posAndSpeed(position.size());
        for(int i=0; i<position.size(); i++){
            posAndSpeed[i] = {position[i], speed[i]};
        }

        sort(posAndSpeed.begin(), posAndSpeed.end());

        int totalFleets = 1;
        double longestTime = 1.0*(target-posAndSpeed[speed.size()-1].first)/posAndSpeed[speed.size()-1].second; 

        for(int i=posAndSpeed.size()-2; i>=0; i--){
            double time = 1.0*(target-posAndSpeed[i].first)/posAndSpeed[i].second;

            if(time>longestTime){
                totalFleets++;
                longestTime = time;
            } 
        }


        return totalFleets;
    }
};
