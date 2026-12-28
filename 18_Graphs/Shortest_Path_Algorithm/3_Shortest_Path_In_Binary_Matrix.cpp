class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        queue<pair<pair<int,int>,int>>q;
        vector<vector<int>>visited(n,vector<int>(n,0));
        if(grid[0][0] == 1) return -1;
        if(grid[0][0] == 0 && n == 1) return 1;
        visited[0][0] = 1;
        q.push({{0, 0}, 1});
        vector<pair<int,int>>neighbours = {{0,1},{0,-1},{1,0},{-1,0},{1,1},{-1,-1},{1,-1},{-1,1}};
        while(!q.empty()){
            auto p = q.front().first;
            int x = p.first;
            int y = p.second;
            int len = q.front().second;
            q.pop();
            for(auto it: neighbours){
                int nx = it.first+x;
                int ny = it.second + y;
                if(nx >= 0 && ny >= 0 && nx < n && ny < n && grid[nx][ny] == 0 && !visited[nx][ny]){
                    q.push({{nx,ny}, len+1});
                    visited[nx][ny] = 1;
                    if(nx == n-1 && ny == n-1){
                        return len+1;
                    }
                }
            }
            
        }
        return -1;
    }
};