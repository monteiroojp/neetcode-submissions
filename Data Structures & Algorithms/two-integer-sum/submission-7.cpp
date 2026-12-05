class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        map<int, vector<int>> m;
        for(int i=0; i<nums.size(); i++) m[nums[i]].push_back(i);

        for(int i=0; i<nums.size(); i++){
            if(m[target-nums[i]].size()>0){
                if(nums[i] != target-nums[i]){
                    int k = m[nums[i]][0];
                    int l = m[target-nums[i]][0];

                    if(k>l) swap(k, l);

                    return {k, l};
                }
                else{
                    for(int j=0; j<m[nums[i]].size()-1; j++){
                        if(m[nums[i]][j] != m[nums[i]][j+1]){
                            int k = m[nums[i]][j];
                            int l = m[nums[i]][j+1];

                            if(k>l) swap(k, l);

                            return {k, l};
                        }
                    }
                }
                
            }
        }

        return {-1, -1};
    }
};
