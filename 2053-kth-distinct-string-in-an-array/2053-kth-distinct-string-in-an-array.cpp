class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        int n = arr.size(), cnt = 0;
        string ans;
        unordered_map<string, int> mpp;

        for (int i = 0; i < n; i++) {

            if (mpp.find(arr[i]) != mpp.end()) {
                mpp[arr[i]] = -1;
            } else {
                mpp[arr[i]] = 1;
            }
        }
        for (int i = 0; i < n; i++) {

            if (mpp[arr[i]] == 1) {
                cnt++;
                if (k == cnt) {
                    return arr[i];
                }
            }
        }

        return "";
    }
};