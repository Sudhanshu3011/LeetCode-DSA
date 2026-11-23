class Solution {
public:
    void mergeAndCount(vector<int>& arr, int low, int mid, int high, int& cnt) {
        int left = low, right = mid + 1;

        // Count reverse pairs
        while (left <= mid) {
            while (right <= high && (long long)arr[left] > 2LL * arr[right]) {
                right++;
            }
            cnt += (right - (mid + 1));
            left++;
        }

        // Merge the two halves
        vector<int> temp;
        left = low, right = mid + 1;
        while (left <= mid && right <= high) {
            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left++]);
            } else {
                temp.push_back(arr[right++]);
            }
        }
        while (left <= mid) {
            temp.push_back(arr[left++]);
        }
        while (right <= high) {
            temp.push_back(arr[right++]);
        }

        // Copy sorted elements back to the original array
        for (int i = low; i <= high; i++) {
            arr[i] = temp[i - low];
        }
    }

    void mergeSortAndCount(vector<int>& arr, int low, int high, int& cnt) {
        if (low >= high)
            return;

        int mid = (low + high) / 2;
        mergeSortAndCount(arr, low, mid, cnt);
        mergeSortAndCount(arr, mid + 1, high, cnt);
        mergeAndCount(arr, low, mid, high, cnt);
    }

    int reversePairs(vector<int>& nums) {
        int cnt = 0;
        mergeSortAndCount(nums, 0, nums.size() - 1, cnt);
        return cnt;
    }
};