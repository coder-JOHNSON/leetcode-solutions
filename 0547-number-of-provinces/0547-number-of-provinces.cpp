class Solution {
public:
    void dfs(unordered_map<int,vector<int>>& adj,int u,vector<bool>& isVisited){
        isVisited[u] = true;

        //Visit neighbours
        for(int& v : adj[u]){
            if(!isVisited[v]){
                dfs(adj,v,isVisited);
            }
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        unordered_map<int,vector<int>> adj;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(isConnected[i][j] == 1){
                adj[i].push_back(j);
                adj[j].push_back(i);
                }
            }
        }

        vector<bool>isVisited(n,false);
        int count = 0;
        for(int i = 0; i < n; i++){
            if(!isVisited[i]){
                count++;
                dfs(adj,i,isVisited);
            }
        }
        return count;
    }
};