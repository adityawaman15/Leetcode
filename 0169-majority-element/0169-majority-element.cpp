class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int> count;

        for(int i: nums){
            count[i]++;
        }
        
        for(auto i: count){
         if(i.second > nums.size()/2){
            return i.first;    
                }
            }
        return -1;
    }
};