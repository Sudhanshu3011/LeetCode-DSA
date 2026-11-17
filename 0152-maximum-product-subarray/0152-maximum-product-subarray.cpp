class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if (n == 0)
            return 0;

        int currentmin = nums[0];
        int currentmax = nums[0];
        int maxi = nums[0];

        for (int i = 1; i < n; i++) {
            int value = nums[i];
            int prevmax = currentmax;
            int prevmin = currentmin;

            currentmax = max(value, max(prevmax * value, prevmin * value));

            currentmin = min(value, min(prevmax * value, prevmin * value));

            if (maxi < currentmax) {
                maxi = currentmax;
            }
        }

        return maxi;

        //   int suffix=1,prefix=1,maxi=INT_MIN;
        //   int n=nums.size();
        //   for(int i=0;i<n;i++){
        //     if(suffix==0)suffix=1;
        //     if(prefix==0)prefix=1;

        //     prefix=prefix*nums[i];
        //     suffix=suffix*nums[n-i-1];

        //    maxi=max(maxi , max(prefix,suffix));

        //  }

        //  return maxi;
    }
};