class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int pre_max,max;
        
         max=pre_max=0;

         for(int i=0;i<nums.size();i++)
         {
            if(nums[i]==1){
                pre_max++;
                if(max<pre_max){
                    max=pre_max;
                }
            }
            else{
                pre_max=0;
            }
         }


       return max; 
    }
};