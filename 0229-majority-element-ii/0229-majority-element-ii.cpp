class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> count;
        int n = nums.size();
        for(int i:nums){
            count[i]++;
        }
        vector<int> ans;
        for(auto i:count){
            if(i.second > n/3){
                ans.push_back(i.first);
            }
        }    
        return ans;
    }
};