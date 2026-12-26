class Solution {
public:
    bool isPalindrome(string& s, int i, int j) {
        while (i < j) {
            if (s[i] != s[j])
                return false;
            i++;
            j--;
        }
        return true;
    }

    int countPalindromes(int start, string& s) {
        if (start == s.size())
            return 0;

        int count = 0;
        for (int end = start; end < s.size(); ++end) {
            if (isPalindrome(s, start, end)) {
                count++;
            }
        }
        return count + countPalindromes(start + 1, s);
    }

    int countSubstrings(string s) { return countPalindromes(0, s); }
};
