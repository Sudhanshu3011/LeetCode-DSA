class Solution {
    int encode(char ch) {
        switch (ch) {
        case 'A':
            return 0;
        case 'C':
            return 1;
        case 'G':
            return 2;
        case 'T':
            return 3;
        }

        return 0;
    }

public:
    vector<string> findRepeatedDnaSequences(string s) {

        int n = s.size();
        if (n <= 10)
            return {};
        const int mask = (1 << 20) - 1;

        unordered_set<int> seen;
        unordered_set<int> repeated;
        vector<string> ans;
        int hash = 0;

        for (int i = 0; i < n; i++) {

            hash = ((hash << 2) | encode(s[i])) & mask;
            if (i >= 9) {

                if (!seen.insert(hash).second) {
                    if (repeated.insert(hash).second) {
                        ans.push_back(s.substr(i - 9, 10));
                    }
                }
            }
        }

        return ans;
    }
};

// public:
//     vector<string> findRepeatedDnaSequences(string s) {

//         unordered_map<string, int> mpp;
//         vector<string> ans;
//         int n = s.size();
//         string temp;

//         for (int right = 0; right < n; right++) {

//             if (temp.size() == 10) {
//                 temp.erase(0, 1);
//             }
//             temp.push_back(s[right]);

//             if (temp.size() == 10) {
//                 mpp[temp]++;

//                 if (mpp[temp] == 2) {
//                     ans.push_back(temp);
//                 }
//             }
//         }

//         return ans;
//     }
// };