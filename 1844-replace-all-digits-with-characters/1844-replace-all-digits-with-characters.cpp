class Solution {
public:
    string replaceDigits(string s) {

        string ans;
        int ind = 0;
        while (ind < s.size()) {
            char ch = s[ind];
            ans.push_back(ch);
            ind++;
            if (ind < s.size()) {
                int shift = s[ind] - '0';
                ans.push_back(ch + shift);
                ind++;
            }
        }
        return ans;
    }
};