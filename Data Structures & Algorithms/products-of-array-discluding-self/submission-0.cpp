class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long int totalProd = 1;
        vector<int> zerosIndex;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] != 0)totalProd *= nums[i];
            if(nums[i]==0) zerosIndex.push_back(i);
        }

        if(zerosIndex.size()>1) return vector<int>(nums.size(), 0);
        else if(zerosIndex.size() == 0){
            vector<int> output(nums.size());
            for(int i=0; i<nums.size(); i++){
                output[i] = totalProd/nums[i];
            }

            return output;
        }
        else if(zerosIndex.size() == 1){
            vector<int> output(nums.size(), 0);
            output[zerosIndex[0]] = totalProd;

            return output;
        }
        
    }
};
