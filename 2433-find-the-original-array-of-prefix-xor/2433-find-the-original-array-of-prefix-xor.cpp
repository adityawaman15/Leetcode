class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        vector<int> ans;
        int XOR = 0;
        int n = pref.size();
        for(int i = 0; i < n; i++){
            ans.push_back(pref[i]^XOR);
            XOR ^= ans[i];
        }
        return ans;
        
    }
};