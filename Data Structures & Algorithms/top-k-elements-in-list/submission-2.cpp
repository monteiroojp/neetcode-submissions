class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> h;
        for(int i=0; i<nums.size(); i++){
            h[nums[i]]++;
        }

        priority_queue<pair<int, int>> q;
        for(auto it:h){
            q.push({it.second, it.first});
        }

        vector<int> out;
        while(k--){
            pair<int, int> mF = q.top();
            out.push_back(mF.second);
            q.pop();
        }

        return out;
    }
};
