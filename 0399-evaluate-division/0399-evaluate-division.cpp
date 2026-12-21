class Solution {
public:

    double dfs(string node,string end,unordered_set<string>& vis,unordered_map<string,vector<pair<string,double>>>& adj){
        if(node == end) return 1.0;
        vis.insert(node);

        for(auto i: adj[node]){
            string next = i.first;
            double weight = i.second;
            if(!vis.count(next)){
                double res = dfs(next,end,vis,adj);
                if(res!= -1.0){
                    return res*weight;
                }
            }
        }
        return -1;
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
         unordered_map<string,vector<pair<string,double>>> Adj;
         
         ;

         for(int i = 0; i < equations.size();i++){
            Adj[equations[i][0]].push_back({equations[i][1],values[i]});
            Adj[equations[i][1]].push_back({equations[i][0],1/values[i]});
         }

         vector<double> ans;

        for(auto& it:queries){
            string a=it[0];
            string b=it[1];

            if(!Adj.count(a) || !Adj.count(b)) {
                ans.push_back(-1.0);
                continue;
            }
            
            unordered_set<string> vis;
            ans.push_back(dfs(a,b,vis,Adj));
        }         

        return ans;
    }
};