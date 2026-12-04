class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int prefixsum = 0, count = 0, remove;
        map<int, int> mpp;
        int n = nums.size();
        mpp[0] = 1;

        for (int i = 0; i < n; i++) {
            prefixsum += nums[i];
            remove = prefixsum - k;
            if (mpp.find(remove) != mpp.end()) {
                count += mpp[remove];
            }
            mpp[prefixsum]++;
        }

        return count;
    }
};

