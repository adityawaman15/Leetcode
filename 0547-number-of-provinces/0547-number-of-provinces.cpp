class Solution {
public:

    void BFS(unordered_map<int, vector<int>> &AdjList,
         unordered_map<int, bool> &visited, int node) {


            visited[node] = 1;

            for(auto i: AdjList[node]){
                if(!visited[i]){
                    BFS(AdjList,visited,i);
                }
            }

}

    void AdjListCreate(unordered_map<int, vector<int>> &AdjList,
    vector<vector<int>> &isConnected) {

    for(int i = 0; i < isConnected.size(); i++){
        for(int j = 0; j < isConnected.size(); j++){

            if(isConnected[i][j] == 1){
                AdjList[i].push_back(j);
                AdjList[j].push_back(i);
            }
        }
    }
}


    int findCircleNum(vector<vector<int>>& isConnected) {
        unordered_map<int, bool> visited;
        unordered_map<int, vector<int>> AdjList;
        AdjListCreate(AdjList, isConnected);

        int province = 0;
        for(int i = 0; i < isConnected.size(); i++) {
        if(!visited[i]) {
            BFS(AdjList, visited, i);
            province++;
        }

        
    }

    return province;    
    }
};