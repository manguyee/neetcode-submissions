class Solution {
public:
    int count_island(vector<vector<int>>& grid, vector<vector<int>>& visited,int y,int x){
        if(visited[y][x]) return 0;
        visited[y][x]=1;
        int area=1;
        if(y>0&&visited[y-1][x]==0&&grid[y-1][x]==1) area+=count_island(grid,visited,y-1,x);
        if(x>0&&visited[y][x-1]==0&&grid[y][x-1]==1) area+=count_island(grid,visited,y,x-1);
        if(y<grid.size()-1&&visited[y+1][x]==0&&grid[y+1][x]==1) area+=count_island(grid,visited,y+1,x);
        if(x<grid[0].size()-1&&visited[y][x+1]==0&&grid[y][x+1]==1) area+=count_island(grid,visited,y,x+1);
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans=0;
        vector<vector<int>> visited(grid.size(),vector<int>(grid[0].size(),0));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1&&visited[i][j]==0){
                    ans=max(ans,count_island(grid,visited,i,j));
                }
            }
        }
        return ans;
    }
};
