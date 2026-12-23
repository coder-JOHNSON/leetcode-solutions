class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        vector<vector<int>> directions{{-1,0},{1,0},{0,-1},{0,1}};

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> que;
        int freshCount = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 2) que.push({i,j});
                else if(grid[i][j] == 1) freshCount++;
            }
        }

        if(freshCount == 0) return 0; // all oranges are already rotten

        int minutes = 0;
        //T.C : 0(m*n)
        //S.C : worst case mein queue will have all the cell in it = O(n*m)
        while(!que.empty()){
            int N = que.size();
            while(N--){
                pair<int,int> curr = que.front();
                que.pop();

                int i = curr.first;
                int j = curr.second;

                for(vector<int>& dir : directions){
                    int new_i = i + dir[0];
                    int new_j = j + dir[1];

                    if(new_i >= 0 && new_i < m && new_j >= 0 && new_j < n && grid[new_i][new_j] == 1){
                        grid[new_i][new_j] = 2;
                        que.push({new_i,new_j});
                        freshCount--;
                    }
                }
            }
            minutes++;
        }
        return freshCount == 0 ? minutes - 1 : -1;
    }
};