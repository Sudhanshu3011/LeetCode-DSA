class Solution {
public:
    bool isanagram(vector<int> s1, vector<int> s2) {
        for (int i = 0; i < 26; i++) {
            if (s1[i] != s2[i]) {
                return false;
            }
        }

        return true;
    }
    vector<int> findAnagrams(string s, string p) {
        vector<int> s_vec(26, 0), p_vec(26, 0);
        vector<int> ans;
        int window_size = p.size();

        if (window_size > s.size())
            return ans;

        for (char ch : p) {
            p_vec[ch - 'a']++;
        }

        for (int i = 0; i < window_size; i++) {
            s_vec[s[i] - 'a']++;
        }

        int left = 0, right = window_size - 1;

        while (right < s.size()) {
            if (isanagram(p_vec, s_vec)) {
                ans.push_back(left);
            }

            s_vec[s[left] - 'a']--;
            left++;

            right++;
            if (right < s.size()) {
                s_vec[s[right] - 'a']++;
            }
        }

        return ans;
    }
};