class Solution {
public:
    string decryptMessage(const string& s) {
        string ans;
        ans.reserve(s.size()); // avoids repeated reallocations

        int shift = 0, place = 1;

        for (int i = static_cast<int>(s.size()) - 1; i >= 0; i--) {
            char ch = s[i];

            if (ch == ' ') {
                shift = 0;
                place = 1;
                if (!ans.empty() && ans.back() != ' ') {
                    ans.push_back(' ');
                }
            } else if (ch == '#') {
                // shift is already kept mod 26 while reading digits
                continue;
            } else if (ch >= '0' && ch <= '9') {
                shift = (shift + place * (ch - '0')) % 26;
                place = (place * 10) % 26;
            } else {
                char decrypted = static_cast<char>((ch - 'a' - shift + 26) % 26 + 'a');
                ans.push_back(decrypted);
            }
        }

        // Remove any extra trailing space (caused by a leading space in s)
        if (!ans.empty() && ans.back() == ' ') {
            ans.pop_back();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};