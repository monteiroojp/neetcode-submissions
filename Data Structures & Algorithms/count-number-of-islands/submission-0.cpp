class Solution {
public:
    void search(vector<vector<char>>& grid, vector<vector<bool>>& visited, int i, int j){
        visited[i][j] = true;

        if(i>0 && !visited[i-1][j] && grid[i-1][j] == '1') search(grid, visited, i-1, j);
        if(i<grid.size()-1 && !visited[i+1][j] && grid[i+1][j] == '1') search(grid, visited, i+1, j);
        if(j>0 && !visited[i][j-1] && grid[i][j-1] == '1') search(grid, visited, i, j-1);
        if(j<grid[i].size()-1 && !visited[i][j+1] && grid[i][j+1] == '1') search(grid, visited, i, j+1);
    }

    int numIslands(vector<vector<char>>& grid) {
        
        vector<vector<bool>> visited(grid.size());
        for(int i=0; i<grid.size(); i++)
            visited[i] = vector<bool>(grid[i].size(), false);

        int islands = 0;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[i].size(); j++){
                if(!visited[i][j] && grid[i][j] == '1'){
                    islands++;
                    search(grid, visited, i, j);
                }
            }
        }

        return islands;
    }
};
