class Solution {
public:
    string replaceDigits(string s) {

        for (int i = 1; i < s.length(); i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;

        // string ans;
        // int ind = 0;
        // while (ind < s.size()) {
        //     char ch = s[ind];
        //     ans.push_back(ch);
        //     ind++;
        //     if (ind < s.size()) {
        //         int shift = s[ind] - '0';
        //         ans.push_back(ch + shift);
        //         ind++;
        //     }
        // }
        // return ans;
    }
};