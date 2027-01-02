class Solution {
public:
    int search(vector<int>& nums, int target) {
        if(nums.size() == 0){
            return -1;
        }
        int s = 0;
        int e = nums.size()-1;
        int l = e;
        int ans = -1;
        while (s<=e){
            int mid = s + (e-s)/2;

            if(nums[mid] == target){
                return mid;
            }
            else if(nums[mid] > nums[l]){
                if(target >= nums[0] && nums[mid] > target){
                    e = mid - 1;
                }
                else{
                    s = mid + 1;
                }
            }
            else{
                if(target <= nums[l] && nums[mid] < target){
                    s = mid + 1;
                }
                else{
                    e = mid -1;
                }
            }
            

        }
        return ans;

    }
};