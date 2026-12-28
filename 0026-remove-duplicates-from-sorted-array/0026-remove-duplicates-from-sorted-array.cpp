class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        unordered_map<int,bool> visited;
        int n = nums.size();
        int curr = 0;
        for(int i = 0; i < n; i++){
            if(!visited[nums[i]]){
                visited[nums[i]] = 1;
                swap(nums[i],nums[curr]);
                curr++;
            }
        }

        return curr;
        
    }
};