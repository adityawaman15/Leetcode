class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        
        vector<int> indegree (graph.size(),0);
        
        queue<int> q;
        vector<int> ans;

        int vertices = graph.size();

        vector<vector<int>> Adj (vertices, vector<int> ());

        for(int i = 0; i < vertices;i++){
            for(auto j:graph[i]){
                Adj[j].push_back(i);
                indegree[i]++;
            }
        }

    
        for(int i = 0; i < vertices; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.front();
            ans.push_back(node);
            q.pop();
            for(auto a: Adj[node]) {
                indegree[a]--;
                if(indegree[a]==0)q.push(a);
            }
        }

        sort(ans.begin(),ans.end());
        return ans;
        
    }
};