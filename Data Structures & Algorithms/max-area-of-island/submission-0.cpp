class Solution {
public:
    void search(vector<vector<int>>& grid, int i, int j, int& area){
        grid[i][j] = 2;
        area++;

        if(i>0 && grid[i-1][j] == 1) search(grid, i-1, j, area);
        if(i<grid.size()-1 && grid[i+1][j] == 1) search(grid, i+1, j, area);
        if(j>0 && grid[i][j-1] == 1) search(grid, i, j-1, area);
        if(j<grid[i].size()-1 && grid[i][j+1] == 1) search(grid, i, j+1, area);
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea = 0;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[i].size(); j++){
                if(grid[i][j] == 1){
                    int area = 0;
                    search(grid, i, j, area);
                    maxArea = max(maxArea, area);
                }
            }
        }

        return maxArea;
    }
};
