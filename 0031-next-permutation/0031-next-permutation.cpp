class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int index = -1;
        int n = nums.size();

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                index = i;
                break;
            }
        }

        if (index == -1) {
            std::reverse(nums.begin(), nums.end());
            return;
        }

        for (int i = n - 1; i > index; i--) {
            if (nums[i] > nums[index]) {
                std::swap(nums[i], nums[index]);
                break;
            }
        }

        std::reverse(nums.begin() + index + 1, nums.end());
    }
};

// //With Recursion and Backtracking 
// class Solution {
// public:
//     void generatePermutation(vector<vector<int>>& permutations,
//                              vector<int>& temp, vector<bool>& used,
//                              vector<int>& nums) {

//         if (temp.size() == nums.size()) {
//             permutations.push_back(temp);
//             return;
//         }

//         for (int i = 0; i < nums.size(); i++) {

//             if (used[i] == true) {
//                 continue;
//             }

//             used[i] = true;
//             temp.push_back(nums[i]);
//             generatePermutation(permutations, temp, used, nums);
//             temp.pop_back();

//             used[i] = false;
//         }
//     }
//     void nextPermutation(vector<int>& nums) {
//         // Your code goes here
//         int n = nums.size();
//         vector<vector<int>> permutations;
//         vector<int> temp;
//         vector<bool> used(n, false);

//         generatePermutation(permutations, temp, used, nums);

//         sort(permutations.begin(), permutations.end());

//         for (int i = 0; i < permutations.size(); i++) {

//             if (permutations[i] > nums) {
//                 nums = permutations[i];
//                 return;
//             }
//         }

//         nums = permutations[0];
//     }
// };