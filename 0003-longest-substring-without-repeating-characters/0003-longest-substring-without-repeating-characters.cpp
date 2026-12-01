class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        if (s.length() == 0)
            return 0;

        map<char, bool> m;

        int l = 0;
        int r = 0;
        int count = 0;
        int maxi = 0;

        while (r < s.length()) {

            if (m[s[r]] == 0) {
                m[s[r]] = 1;
                count++;
                r++;
            }
            else {
                m[s[l]] = 0;
                l++;
                count--;
            }

            maxi = max(maxi, count);
        }

        return maxi;
    }
};