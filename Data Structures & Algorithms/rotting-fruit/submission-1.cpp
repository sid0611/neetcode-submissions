class Solution {
public:
    int dr[4]={-1,1,0,0};
    int dc[4]={0,0,-1,1};
    int orangesRotting(vector<vector<int>>& grid) {
        int fresh=0;
        int row=grid.size();
        int col=grid[0].size();

        queue<pair<pair<int,int>,int>> q;
        
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(grid[i][j]==1)fresh++;
                else if(grid[i][j]==2)q.push({{i,j},0});
            }
        }
        if(fresh==0)return 0;

        int maxTime = 0;
        while(!q.empty()){
            auto x=q.front();q.pop();
            auto time=x.second;
            auto i=x.first.first;
            auto j=x.first.second;
            maxTime = max(maxTime, time);

            for(int k=0;k<4;k++){
                int new_i=i+dr[k];
                int new_j=j+dc[k];

                if(new_i>=0 && new_i<row && new_j>=0 && new_j<col && grid[new_i][new_j]==1){
                    q.push({{new_i,new_j},time+1});
                    fresh--;
                    grid[new_i][new_j]=2;
                }
            }
        }

        return fresh==0?maxTime:-1;
        
    }
};