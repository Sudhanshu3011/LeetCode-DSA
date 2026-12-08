class Solution {
public:
    vector<int> psei(vector<int>& arr) {

        vector<int> A(arr.size(), -1);
        stack<int> st;

        for (int i = 0; i < arr.size(); i++) {

            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            if (st.empty())
                A[i] = -1;
            else
                A[i] = st.top();

            st.push(i);
        }

        return A;
    }
    vector<int> nsei(vector<int>& arr) {
        vector<int> A(arr.size(), arr.size());
        stack<int> st;

        for (int i = arr.size() - 1; i >= 0; i--) {

            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            if (st.empty())
                A[i] = arr.size();
            else
                A[i] = st.top();

            st.push(i);
        }

        return A;
    }
    int largestRectangleArea(vector<int>& heights) {
        vector<int> pse = psei(heights);
        vector<int> nse = nsei(heights);
        int maxi = 0;

        for (int i = 0; i < heights.size(); i++) {

            maxi = max(maxi, (heights[i] * (nse[i] - pse[i] - 1)));
        }

        return maxi;
    }
};