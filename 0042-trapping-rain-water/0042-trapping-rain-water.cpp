class Solution {
public:
    int trap(vector<int>& height) {
        int leftmax = 0, rightmax = 0, total = 0;
        int left, right;
        left = 0;
        right = height.size() - 1;

        while (left < right) {

            if (height[left] <= height[right]) {
                if (leftmax > height[left]) {
                    total = total + (leftmax - height[left]);
                } else {
                    leftmax = height[left];
                }

                left++;
            } else {
                if (rightmax > height[right]) {
                    total = total + (rightmax - height[right]);
                } else {
                    rightmax = height[right];
                }

                right--;
            }
        }

        return total;
    }
};

// class Solution {
// private:
//     void next_greatest_element(int n, vector<int>& nge, vector<int>& height) {

//         stack<int> st;

//         st.push(n - 1);

//         for (int i = n - 2; i > 0; i--) {

//             if (height[i] >= height[st.top()]) {
//                 st.pop();
//                 st.push(i);
//             }
//             nge[i] = st.top();
//         }
//     }

//     void previous_greatest_element(int n, vector<int>& pge,
//                                    vector<int>& height) {

//         stack<int> st;

//         st.push(0);

//         for (int i = 1; i < n; i++) {

//             if (height[i] >= height[st.top()]) {
//                 st.pop();
//                 st.push(i);
//             }
//             pge[i] = st.top();
//         }
//     }

// public:
//     int trap(vector<int>& height) {
//         int n = height.size();
//         int ans = 0;

//         vector<int> nge(n, -1);
//         vector<int> pge(n, -1);

//         next_greatest_element(n, nge, height);
//         previous_greatest_element(n, pge, height);

//         for (int i = 1; i < n - 1; i++) {

//             ans += (min(height[nge[i]], height[pge[i]]) - height[i]);
//         }

//         return ans;
//     }
// };