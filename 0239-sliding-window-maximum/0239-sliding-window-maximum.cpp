class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        priority_queue<pair<int, int>> pq;
        vector<int> ans;

        for (int i = 0; i < k; i++) {
            pq.push({nums[i], i});
        }
        ans.push_back(pq.top().first);

        int left = 1, right = k;

        while (right < nums.size()) {

            pq.push({nums[right], right});

            while (pq.top().second < left) {
                pq.pop();
            }

            auto it = pq.top();
            int val = it.first, index = it.second;
            ans.push_back(val);
            left++;
            right++;
        }
        return ans;

        // deque<int> dq;
        // vector<int> ls;

        // for (int i = 0; i < nums.size(); i++) {
        //     while (!dq.empty() && dq.front() <= i - k) {
        //         dq.pop_front();
        //     }
        //     while (!dq.empty() && nums[dq.back()] <= nums[i]) {
        //         dq.pop_back();
        //     }
        //     dq.push_back(i);

        //     if (i >= k - 1)
        //         ls.push_back(nums[dq.front()]);
        // }

        // return ls;
    }
};