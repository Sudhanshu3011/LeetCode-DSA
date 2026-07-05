class Solution {
public:
    void sortColors(vector<int>& nums) {
        int mid,low,high;
        mid=low=0;
        high=nums.size()-1;

        for(int i=0;i<nums.size();i++){
            if(nums[mid]==0){
                std::swap(nums[low], nums[mid]);
                mid++;
                low++;
            }
            else if(nums[mid]==2){
                 std::swap(nums[mid], nums[high]);
                 high--;
            }
            else{
                mid++;
            }
        }
    }
};