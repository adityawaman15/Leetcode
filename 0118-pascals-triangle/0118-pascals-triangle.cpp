class Solution {
public:
    vector<vector<int>> generate(int numRows) {
       
       if(numRows == 1){
         return {{1}};
       }
       else if(numRows == 2){
        return {{1},{1,1}};
       }

       vector<vector<int>> ans;
       ans.push_back({1});
       ans.push_back({1,1});

       for(int i = 2; i < numRows;i++){
            vector<int> row (i+1,1);
            int s = 0;
            int e = i-1;
            while(s<e){
                row[s+1] = (ans[i-1][s] + ans[i-1][s+1]);
                s++;
            }
            ans.push_back(row);
       }

       return ans;
        
    }
};