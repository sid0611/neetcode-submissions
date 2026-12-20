class Solution {
public:
    int row,col;
    vector<vector<int>> dir={{-1,0},{1,0},{0,-1},{0,1}};
    void help(int i, int j,vector<vector<bool>>& vist,vector<vector<char>>& grid){
        if(i<0 || j<0 || i>=row || j>=col || vist[i][j]==true || grid[i][j]=='0')return;
        vist[i][j]=true;

        for(auto x:dir){
            help(i+x[0],j+x[1],vist,grid);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        row=grid.size();
        col=grid[0].size();

        int cnt=0;
        vector<vector<bool>> vist(row+1,vector<bool>(col+1,false));

        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(grid[i][j]=='1' && !vist[i][j]){
                    cnt++;
                    help(i,j,vist,grid);
                }
            }
        }
        return cnt;
    }
};
