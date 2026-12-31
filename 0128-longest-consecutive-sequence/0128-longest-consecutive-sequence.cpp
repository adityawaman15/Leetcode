class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int maxi = 0;

        for(int i : st) {
            // Start only from the beginning of a sequence
            if(st.find(i - 1) == st.end()) {
                int count = 1;
                int curr = i;

                while(st.find(curr + 1) != st.end()) {
                    curr++;
                    count++;
                }

                maxi = max(maxi, count);
            }
        }

        return maxi;
    }
};