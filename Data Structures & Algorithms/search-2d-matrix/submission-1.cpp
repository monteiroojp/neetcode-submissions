class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {        

        int beg = 0;
        int end = matrix.size()*matrix[0].size()-1;

        while(beg <= end){
            int mid = (end-beg)/2 + beg;

            if(matrix[mid/matrix[0].size()][mid%matrix[0].size()] == target) return true;
            else if(matrix[mid/matrix[0].size()][mid%matrix[0].size()] > target) end = mid-1;
            else beg = mid + 1;
        }

        return false;
    }
};
