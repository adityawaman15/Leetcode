class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        
        

        int s = 1;
        int e = *max_element(nums.begin(),nums.end());
        int ans = -1;

        while(s<=e){
            int sum = 0;
            int mid = s+(e-s)/2;

            for(int i = 0; i < n; i++){
                if(nums[i] % mid){
                    sum += nums[i]/mid+1;
                }
                else{
                    sum += nums[i]/mid;
                }
            }

            if(sum <= threshold){
                ans = mid;
                e = mid - 1;
            }
            else{
                s = mid + 1;
            }
        }

        return ans;
    }
};