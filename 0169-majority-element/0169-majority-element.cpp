class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int el,count=0;

        for(int i =0;i<nums.size();i++){
            if(count==0){
                  el=nums[i];
            }
            if(nums[i]==el){
               count++;
            }
            else{
                count--;
              
            }
        }
        int ct=0;
        for(int i=0;i<nums.size();i++){
               if(nums[i]==el){
                ct++;
               }
        }
        if(ct>(nums.size()/2)){
        return el;
        }
        else{
            return -1;
        }
    }
};