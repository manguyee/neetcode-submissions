class Solution {
public:
    void count_island(vector<vector<char>>& grid, vector<vector<int>>& visited,int y,int x){
        if(visited[y][x]) return;
        visited[y][x]=1;
        if(y>0&&visited[y-1][x]==0&&grid[y-1][x]=='1') count_island(grid,visited,y-1,x);
        if(x>0&&visited[y][x-1]==0&&grid[y][x-1]=='1') count_island(grid,visited,y,x-1);
        if(y<grid.size()-1&&visited[y+1][x]==0&&grid[y+1][x]=='1') count_island(grid,visited,y+1,x);
        if(x<grid[0].size()-1&&visited[y][x+1]==0&&grid[y][x+1]=='1') count_island(grid,visited,y,x+1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int h=grid.size(),w=grid[0].size(),ans=0;
        vector<vector<int>> visited(h);
        for(auto& it:visited) it.resize(w,0);
        for(int i=0;i<h;i++){
            for(int j=0;j<w;j++){
                if(visited[i][j]==0&&grid[i][j]=='1'){
                    count_island(grid,visited,i,j);
                    ans++;
                }
            }
        }
        return ans;
    }
};
