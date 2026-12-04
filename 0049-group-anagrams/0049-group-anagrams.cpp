class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mpp;
        vector<vector<string>> groups;

        for (string str : strs) {
            string key = str;
            sort(key.begin(), key.end());

            mpp[key].push_back(str);
        }

        for (auto& group : mpp) {
            groups.push_back(group.second);
        }
        return groups;
    }
};

// TLE
// class Solution {
// private:
//     bool isangram(string s1, string s2) {

//         if (s1.size() != s2.size())
//             return false;

//         vector<int> s1_char(26, 0);
//         vector<int> s2_char(26, 0);

//         for (int i = 0; i < s1.size(); i++) {
//             s1_char[s1[i] - 'a']++;
//             s2_char[s2[i] - 'a']++;
//         }

//         for (int i = 0; i < 26; i++) {
//             if (s1_char[i] != s2_char[i])
//                 return false;
//         }

//         return true;
//     }

// public:
//     vector<vector<string>> groupAnagrams(vector<string>& strs) {
//         vector<vector<string>> groups;
//         vector<bool> visited(strs.size(), 0);
//         for (int i = 0; i < strs.size(); i++) {
//             if (!visited[i]) {
//                 visited[i]=1;
//                 vector<string> temp_group;
//                 temp_group.push_back(strs[i]);
//                 for (int j = i + 1; j < strs.size(); j++) {
//                     if (visited[j] != 1 && isangram(strs[i], strs[j])) {
//                         visited[j]=1;
//                         temp_group.push_back(strs[j]);
//                     }
//                 }

//                 groups.push_back(temp_group);
//             }
//         }

//         return groups;
//     }
// };