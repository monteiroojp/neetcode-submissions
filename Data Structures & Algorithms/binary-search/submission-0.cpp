class Solution {
public:
    int binarySearch(vector<int>& nums, int beg, int end, int &target){
        if(beg>end) return -1;

        int mid = (end-beg)/2 + beg;

        if(nums[mid] == target) return mid;
        else if(nums[mid] > target) return binarySearch(nums, beg, end-1, target);
        else return binarySearch(nums, mid+1, end, target);
    }

    int search(vector<int>& nums, int target) {
        return binarySearch(nums, 0, nums.size()-1, target);
    }
};
