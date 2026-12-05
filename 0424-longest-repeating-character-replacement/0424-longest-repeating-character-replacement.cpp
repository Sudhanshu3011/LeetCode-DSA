class Solution {
public:
    int characterReplacement(string s, int k) {
        int left = 0, right = 0, maxFreq = 0, maxi = 0;
        vector<int> freq(26, 0);

        while (right < s.length()) {

            freq[s[right] - 'A']++;

            maxFreq = max(maxFreq, freq[s[right] - 'A']);

            if ((right - left + 1) - maxFreq > k) {
                freq[s[left] - 'A']--;
                left++;
            }

            if ((right - left + 1) - maxFreq <= k) {
                maxi = max(maxi, right - left + 1);
            }
            right++;
        }

        return maxi;
    }
};
