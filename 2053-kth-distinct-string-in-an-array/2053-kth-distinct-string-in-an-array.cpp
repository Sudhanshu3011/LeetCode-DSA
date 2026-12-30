class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        int n = arr.size();
        string ans;
        unordered_map<string, int> mpp;
        vector<int> distinct_string;

        for (int i = 0; i < n; i++) {

            if (mpp.find(arr[i]) != mpp.end()) {
                mpp[arr[i]] = -1;
            } else {
                mpp[arr[i]] = i;
            }
        }

        for (auto it : mpp) {

            if (it.second != -1) {
                distinct_string.push_back(it.second);
            }
        }

        if (k > distinct_string.size()) {
            return "";
        } else {
            sort(distinct_string.begin(), distinct_string.end());

            ans = arr[distinct_string[k - 1]];

            return ans;
        }
    }
};