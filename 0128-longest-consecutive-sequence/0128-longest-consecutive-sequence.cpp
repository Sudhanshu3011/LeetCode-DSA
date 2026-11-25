class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int cnt = 1;
        unordered_set<int> st;
        int n = nums.size();

        if (n == 0) {
            return 0;
        }

        for (int i = 0; i < n; i++) {
            st.insert(nums[i]);
        }

        for (auto it : st) {
            if (st.find(it - 1) == st.end()) {
                int x = it;
                int ct = 1;
                while (st.find(x + 1) != st.end()) {
                    ct++;
                    x++;
                    cnt = max(cnt, ct);
                }
            }
        }

        return cnt;
    }
};

// class Solution {
// public:
//     int longestConsecutive(vector<int>& nums) {

//         if(nums.size()==0) return 0;
//         int consecutive=1;
//         unordered_set<int> st (nums.begin(), nums.end());
// //        maintaining a set will make the unique number entry and after that
//         for( auto it : st){
// //           preceding number lies means in sequence
//             if(st.count(it-1)){
//                 continue ;
//             }

//             int current_consecutive=1;

//             while(st.count(it+1)){

//                 it ++;
//                 current_consecutive ++;
//             }

//             consecutive=max(consecutive,current_consecutive);
//         }

//         return consecutive;
//     }
// };