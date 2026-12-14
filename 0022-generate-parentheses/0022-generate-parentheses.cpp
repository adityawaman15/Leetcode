class Solution {
public:

    void solve (vector<string> &ans, string output, int n, int open_size = 0, int close_size = 0){

        if(output.length() == 2*n){
            ans.push_back(output);
            return;
        }

        if(open_size < n){
        solve(ans,output + "(",n,open_size+1,close_size);
        }

        if(close_size < n ){
        solve(ans,output + ")",n,open_size,close_size+1);
        }

    }

    vector<string> valid (vector<string> &ans){
        vector<string> final;
        for(int i = 0; i < ans.size();i++){
            if(isValid(ans[i])){
                final.push_back(ans[i]);
            }
        }

        return final;
    }

    bool isValid(string s){
        stack<char> st;
        for(int i =0; i < s.length();i++){
            char ch = s[i];
            if(ch == '('){
                st.push(ch);

            }
            else{
                if(!st.empty() && st.top() == '('){
                    st.pop();
                }
                else{
                    return false;
                }
            }
        }

        if(st.empty()){
            return true;
        }
        return false;
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string output;
        solve(ans,output,n);
        return valid(ans);
        
    }
};