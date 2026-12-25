class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {

        unordered_map<string, int> mpp;
        vector<string> ans;
        int n = s.size();
        string temp;

        for (int right = 0; right < n; right++) {

            if (temp.size() == 10) {
                temp.erase(0, 1);
            }
            temp.push_back(s[right]);

            if (temp.size() == 10) {
                mpp[temp]++;

                if (mpp[temp] == 2) {
                    ans.push_back(temp);
                }
            }
        }

        return ans;
    }
};