class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        //Approach 1
        string ans;
        int mini = INT_MAX;
        for(int i = 0; i < strs.size();i++){
            if(strs[i].length() < mini){
                mini = strs[i].length();
            }
        }



        for(int i = 0 ; i < mini; i++){
            
            bool flag = true;
            char ch = strs[0][i];
            for(int j = 0; j < strs.size();j++){
                if(ch != strs[j][i]){
                    flag = false;
                    break;
                }
            }

            if(flag == true){
                ans.push_back(ch);
      
            }
            else{
                break;
            }

        }
        
        return ans;
    }
};