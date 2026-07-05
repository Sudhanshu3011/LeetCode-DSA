class Solution {
public:
    int trap(vector<int>& height) {
        int leftmax=0,rightmax=0,total=0;
        int left,right;
        left=0;
        right=height.size()-1;

        while(left<right){

            if(height[left]<=height[right]){
                if(leftmax>height[left]){
                    total=total+(leftmax-height[left]);
                }else{
                    leftmax=height[left];
                }
                
                left++;
            }
            else{
                if(rightmax>height[right]){
                    total=total+(rightmax-height[right]);
                }else{
                    rightmax=height[right];
                }
                
                right--;
            }
        }

        return total;
    }
};