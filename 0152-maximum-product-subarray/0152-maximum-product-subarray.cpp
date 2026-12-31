class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = INT_MIN;
        int bte = 1;
        int etb = 1;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            bte *= nums[i];
            etb *= nums[n-i-1];

            maxi = max(maxi,max(bte,etb));
            if(bte == 0){
                bte = 1;
            }
            if(etb == 0){
                etb = 1;
            }
        }

        return maxi;

        return maxi;
    }
};