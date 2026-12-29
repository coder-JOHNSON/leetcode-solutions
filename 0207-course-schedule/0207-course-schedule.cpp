class Solution {
public:
    bool isCycleDFS(unordered_map<int,vector<int>> &adj,int u,vector<bool> &visited,vector<bool> &inRecursion){
        visited[u] = true;
        inRecursion[u] = true;

        for(int &v : adj[u]){
            //if not visited then hit DFS on V
            if(!visited[v] && isCycleDFS(adj,v,visited,inRecursion)) return true; // cycle toh hai
            else if(inRecursion[v] == true) return true;
        }

        inRecursion[u] = false;
        return false; // no cycle
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>> adj;

        vector<bool> visited(numCourses,false);
        vector<bool> inRecursion(numCourses,false);

        for(auto &vec : prerequisites){
            int a = vec[0];
            int b = vec[1];

            // b ---> a
            adj[b].push_back(a);
        }

        for(int i = 0; i < numCourses; i++){
            if(!visited[i] && isCycleDFS(adj,i,visited,inRecursion)){
                return false; // course complete nahi kar sakte
            }
        }
        return true; // complete kar sakte hain saare courses
    }
};