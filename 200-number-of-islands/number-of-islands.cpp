class Solution {
public:
int r,c;
    int numIslands(vector<vector<char>>& grid) {
        if(grid.empty()||grid[0].empty()){return 0;}
        r=grid.size();
        c=grid[0].size();
        int cnt=0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]=='1'){
                    cnt++;
                    dfs(grid,i,j,r,c);
                }
            }
        }
        return cnt;
    }

    void dfs(vector<vector<char>>& grid,int i,int j,int r,int c){
        if(i<0||i>r-1||j<0||j>c-1||grid[i][j]!='1'){return;}
        grid[i][j]='0';
        dfs(grid,i+1,j,r,c);
        dfs(grid,i-1,j,r,c);
        dfs(grid,i,j+1,r,c);
        dfs(grid,i,j-1,r,c);
    }
};