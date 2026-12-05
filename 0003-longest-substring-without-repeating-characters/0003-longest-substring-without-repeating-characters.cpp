class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        map<char, int> mpp;
        int left = 0, right = 0;
        int maxi = 0;
        while (right < s.length()) {

            if (mpp.find(s[right]) != mpp.end() && mpp[s[right]] >= left) {

                left = mpp[s[right]] + 1;
            }

            mpp[s[right]] = right;
            maxi = max(maxi, right - left + 1);
            right++;
        }

        return maxi;
    }
};