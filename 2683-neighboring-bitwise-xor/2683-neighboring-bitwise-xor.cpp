class Solution {
public:
    bool solve(vector<int> &original, vector<int> &derived){
        original[0] = 0;
        int n = derived.size();
        for(int i = 0; i < n-1; i++){
            if(derived[i] == 1){
                if(original[i]){
                    original[i+1] = 0;
                }
                else{
                    original[i+1] = 1;
                }
            }
            else{
                if(original[i]){
                    original[i+1] = 1;
                }
                else{
                    original[i+1] = 0;
                }
            }
        }
        if((original[n-1]^original[0]) == derived[n-1]){
            return true;
        }
        else{
            original[0] = 1;
        for(int i = 0; i < n-1; i++){
            if(derived[i] == 1){
                if(original[i]){
                    original[i+1] = 0;
                }
                else{
                    original[i+1] = 1;
                }
            }
            else{
                if(original[i]){
                    original[i+1] = 1;
                }
                else{
                    original[i+1] = 0;
                }

            }
        }
         if((original[n-1]^original[0]) == derived[n-1]){
            return true;
        }
        else{return false;}
        }
    }
    bool doesValidArrayExist(vector<int>& derived) {
        if(derived.size() == 2 && derived[0] == derived[1]){
            return true;
        }
        vector<int> original (derived.size(),0);



        return solve(original,derived);
    }
};