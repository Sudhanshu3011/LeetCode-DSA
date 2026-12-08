class Solution {
public:
    int first_occ(vector<int>& nums, int target) {
        int low, high, mid, first;
        first = -1;
        low = 0;
        high = nums.size() - 1;

        while (low <= high) {
            mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                first = mid;
                high = mid - 1;
            } else if (nums[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return first;
    }
    int sec_occ(vector<int>& nums, int target) {
        int low, high, mid, second;
        second = -1;
        low = 0;
        high = nums.size() - 1;

        while (low <= high) {
            mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                second = mid;
                low = mid + 1;
            } else if (nums[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return second;
    }
    vector<int> searchRange(vector<int>& nums, int target) {

        vector<int> ans(2, -1);

        if (first_occ(nums, target) == -1) {
            return ans;
        } else {
            ans[0] = first_occ(nums, target);
            ans[1] = sec_occ(nums, target);
        }

        return ans;
    }
};