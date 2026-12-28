class Solution {
public:
    vector<int> countBits(int n) {

        vector<int> ans;
        int num_bits = 0, place = 1;

        for (int i = 0; i <= n; i++) {

            int val = i, cnt = 0;
            while (val != 0) {
                if (val & 1 == 1) {
                    cnt++;
                }
                val = val >> 1;
            }
            ans.push_back(cnt);
            cnt=0;
        }

        return ans;
    }
};