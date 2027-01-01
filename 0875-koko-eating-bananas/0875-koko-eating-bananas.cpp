class Solution {
public:
    typedef long long ll;
    int minEatingSpeed(vector<int>& piles, int h) {
        int s= 1;
        int e = *max_element(piles.begin(),piles.end());
        int ans = -1;
        while(s<=e){
            int mid = s + (e-s)/2;
            ll count = 0;

            for(int i:piles){
                if(i%mid){
                    count += i/mid+1;
                }
                else{
                    count += i/mid;
                }
            }

            if(count <=h){
                ans = mid;
                e = mid -1;
            }
            else{
                s = mid +1;
            }
        }
        return ans;
    }
};