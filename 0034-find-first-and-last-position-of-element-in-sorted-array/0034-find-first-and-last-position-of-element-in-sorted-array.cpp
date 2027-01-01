class Solution {
public:
    int first(vector<int> &nums, int &target){
        int s = 0;
        int e = nums.size() - 1;
        int ans = -1;

        while(s <= e){
            int mid = s + (e-s)/2;

            if(nums[mid] >= target){
                ans = mid;
                e = mid - 1;
            }
            else{
                s = mid + 1;
            }
        }

        if(ans != -1 && nums[ans] == target)
            return ans;

        return -1;
    }

    int last(vector<int> &nums, int &target){
        int s = 0;
        int e = nums.size() - 1;
        int ans = -1;

        while(s <= e){
            int mid = s + (e-s)/2;

            if(nums[mid] <= target){
                ans = mid;
                s = mid + 1;
            }
            else{
                e = mid - 1;
            }
        }

        if(ans != -1 && nums[ans] == target)
            return ans;

        return -1;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.empty())
            return {-1,-1};

        return {first(nums,target), last(nums,target)};
    }
};