class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int s = *min_element(bloomDay.begin(),bloomDay.end());
        int e = *max_element(bloomDay.begin(),bloomDay.end());
        int ans = -1;

        

        while(s<=e){
            int mid = s + (e-s)/2;

            int count = 0;
            int b = 0;
            for(int i:bloomDay){
                if(mid >= i){
                    count++;
                }
                else{
                    count = 0;
                }

                if(count == k){
                    b++;
                    count = 0;
                }
            }

            if(b >= m){
                ans= mid;
                e = mid -1;
            }
            else{
                s = mid +1;
            }
        }
        return ans;
        
    }
};