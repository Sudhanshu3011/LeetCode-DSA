class Solution {
public:
    int totalFruit(vector<int>& fruits) {

        int length = fruits.size();
        int left = 0, max_trees = 0;

        unordered_map<int, int> mpp;

        for (int right = 0; right < length; right++) {

            mpp[fruits[right]]++;

            while (mpp.size() > 2) {

                mpp[fruits[left]]--;
                if (mpp[fruits[left]] == 0) {
                    mpp.erase(fruits[left]);
                }
                left++;
            }

            max_trees = max(max_trees, right - left + 1);
        }

        return max_trees;
    }
};