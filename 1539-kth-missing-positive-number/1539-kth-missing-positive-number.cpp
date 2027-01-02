class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        unordered_set<int> set(arr.begin(),arr.end());
        int K = 0;
        for(int i = 1; i <= *max_element(arr.begin(),arr.end()) + k; i++){
            if(set.find(i) != set.end()){

            }
            else{
                K++;
            }

            if(K == k){
                return i;
            }

        }
    return -1;
    }
};