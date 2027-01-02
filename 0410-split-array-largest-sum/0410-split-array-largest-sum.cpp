class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = -1;
        int s = *max_element(nums.begin(),nums.end());
        long long e = accumulate(nums.begin(),nums.end(),0);
        while(s<=e){
            int mid = s + (e-s)/2;
            long long count = 0;
            int turn = 1;
            for(int i = 0; i < n; i++){
                if(count + nums[i] > mid){
                    count = nums[i];
                    turn++;
                }
                else{
                    count += nums[i];
                }
            }

            if(turn <= k){
                ans = mid;
                e = mid -1;
            }
            else{
                s = mid + 1;
            }
        }
        return ans;
    }
};