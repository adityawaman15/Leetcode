class Solution {
public:

    void solve (vector<string> &ans, string &output, int n, int open_size = 0, int close_size = 0){

        if(output.length() == 2*n){
            ans.push_back(output);
            return;
        }

        if(open_size < n){
        output.push_back('(');
        solve(ans,output,n,open_size+1,close_size);
        output.pop_back();
        }

        if(close_size < open_size){
        output.push_back(')');
        solve(ans,output,n,open_size,close_size+1);
        output.pop_back();
        }

    }

  
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string output;
        solve(ans,output,n);
        return ans;
        
    }
};