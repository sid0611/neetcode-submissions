class Solution {
public:
    int row,col,ans;
    void help(int i,int j,int row, int col,vector<vector<int>>& grid,vector<vector<bool>>& vist,int & cnt){
        if(i<0 || j<0 || i>=row || j>=col || vist[i][j]==true || grid[i][j]==0){
            return;
        }
        ans=max(ans,cnt);
        vist[i][j]=true;
        cnt=cnt+1;
        help(i+1,j,row,col,grid,vist,cnt);
        help(i-1,j,row,col,grid,vist,cnt);
        help(i,j+1,row,col,grid,vist,cnt);
        help(i,j-1,row,col,grid,vist,cnt);


    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        row=grid.size();
        col=grid[0].size();
        ans=INT_MIN;
        vector<vector<bool>> vist(row,vector<bool>(col,false));

        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                int cnt=1;
                if(grid[i][j]==1 && !vist[i][j]){
                    help(i,j,row,col,grid,vist,cnt);
                }
            }
        }
        return ans==INT_MIN?0:ans;
    }
};
