class Solution {
public:
    bool isPalindrome(string s) {
        int length = s.size();
        int left = 0, right = length - 1;
        cout << s;

        while (left < right) {
            if (!isalnum(s[left])) {
                left++;
                continue;
            }
            if (!isalnum(s[right])) {
                right--;
                continue;
            }

            if (tolower(s[left]) != tolower(s[right]))
                return false;
                
            left++;
            right--;
        }

        return true;
    }
};