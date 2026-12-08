class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(int i=0; i<nums.size(); i++) s.insert(nums[i]);

        int longest = 0;
        for(auto value:s){
            if(!s.count(value-1)){
                int size = 0;
                while(s.count(value+size))
                    size++;
                longest = max(longest, size);
            }
        }

        return longest;
    }
};
