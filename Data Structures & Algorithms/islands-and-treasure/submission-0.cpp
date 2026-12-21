class Solution {
public:
    int row,col;
    int dr[4]={0,0,1,-1};
    int dc[4]={1,-1,0,0};
    int INF=INT_MAX;
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        row=grid.size();
        col=grid[0].size();


        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }

        while(!q.empty()){
            auto p=q.front();q.pop();
            auto r=p.first;
            auto c=p.second;

            for(int i=0;i<4;i++){
                int new_r=r+dr[i];
                int new_c=c+dc[i];

                if(new_r>=0 && new_r<row && new_c>=0 && new_c<col && grid[new_r][new_c]==INF){
                    grid[new_r][new_c]=grid[r][c]+1;
                    q.push({new_r,new_c});
                }
            }
            
        }
    }
};
