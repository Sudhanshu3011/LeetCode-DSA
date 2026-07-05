class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, right = height.size() - 1;
        int max_water = 0;

        while (left < right) {
            int h = min(height[left], height[right]);
            int w = right - left;
            max_water = max(max_water, h * w);

           
            if (height[left] < height[right]) {
                left++;
            } else {
                right--;
            }
        }

        return max_water;
    }
};

// class Solution {
// public:
//     int maxArea(vector<int>& height) {

//         int n = height.size();
//         vector<int> prefix_max(n, 0);
//         vector<int> sufix_max(n, 0);

//         prefix_max[0] = height[0];
//         sufix_max[n - 1] = height[n - 1];

//         for (int i = 1; i < n; i++) {

//             prefix_max[i] = max(prefix_max[i - 1], height[i]);

//             if (i != n) {
//                 sufix_max[n - i - 1] =
//                     max(sufix_max[n - i], height[n - i - 1]);
//             }
//         }

//         int max_water=INT_MIN;
       
//         for (int i = 0; i < n; i++) {
       
//                 for(int j=i+1;j<n;j++){

//                     int water=min(prefix_max[i],sufix_max[j])*(j-i);

//                     max_water=max(max_water,water);
                    
//                 }

//         }

//         return max_water;
//     }
// };