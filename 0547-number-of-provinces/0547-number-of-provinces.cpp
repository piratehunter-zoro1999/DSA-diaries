class Solution {
public:
    void dfs(vector<vector<int>>& adj,vector<bool> &vis,int src){

        int n=adj.size();

        vis[src]=true;

        for(int i = 0 ;i< n ;i++){

            if(adj[src][i] == 1 && !vis[i]){
                dfs(adj,vis,i);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& adj) {

        int n = adj.size();

        int count =0;

        vector<bool> vis(n,0);

        for(int i=0;i<n;i++){

            if(!vis[i]){
                dfs(adj,vis,i);
                count++;
            }
        }

        return count;
    }
};