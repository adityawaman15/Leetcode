class Solution {
public:

    int solve(vector<int> &nums,int &b, int &e, int count = 0){
        while(b<e){
            if(nums[b]){
                b++;
                count++;
            }
            else{
                return count;
            }
        }
        return count;
    }
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxi = 0;
        int b = 0;
        int e = nums.size();
        while(b < e){
            if(nums[b]){
            maxi = max(maxi,solve(nums,b,e));
            }
            b++;
        }

        return maxi;
    }
};