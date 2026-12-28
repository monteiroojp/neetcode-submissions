class Solution {
public:
    void backTracking(vector<int>& nums, vector<int>& atual, vector<vector<int>>& subsets, int k){
        if(k == nums.size()){
            vector<int> v;
            for(int i=0; i<atual.size(); i++)
                if(atual[i]) v.push_back(nums[i]);

            subsets.push_back(v);

            return;
        }

        atual[k] = true;
        backTracking(nums, atual, subsets, k+1);
        atual[k] = false;
        backTracking(nums, atual, subsets, k+1);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> atual(nums.size());
        vector<vector<int>> subsets;
        backTracking(nums, atual, subsets, 0);

        return subsets;
    }
};
