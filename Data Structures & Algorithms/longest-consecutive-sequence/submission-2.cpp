class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;

        sort(nums.begin(), nums.end());
        
        int cont = 1;
        int maxCont = 1;

        for(int i=1; i<nums.size(); i++){
            if(nums[i] == nums[i-1]) continue;

            if(nums[i-1]+1 == nums[i]){
                cont++;
                maxCont = max(cont, maxCont);
            }
            else cont = 1;
        }

        return maxCont;
    }
};
