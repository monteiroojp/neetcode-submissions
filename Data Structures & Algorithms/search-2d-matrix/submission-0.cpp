class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> v;
        for(int i=0; i<matrix.size(); i++){
            for(int j=0; j<matrix[i].size(); j++){
                v.push_back(matrix[i][j]);
            }
        }

        int beg = 0;
        int end = v.size()-1;

        while(beg <= end){
            int mid = (end-beg)/2 + beg;

            if(v[mid] == target) return true;
            else if(v[mid] > target) end = mid-1;
            else beg = mid + 1;
        }

        return false;
    }
};
