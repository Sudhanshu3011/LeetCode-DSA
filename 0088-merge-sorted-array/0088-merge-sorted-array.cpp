class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        int left,right;
        left=m-1;
        right=0;

        while(left>=0 && right <n){
            if(nums1[left]>nums2[right])
            {
                swap(nums1[left],nums2[right]);
                left --;
                right++;
            }
            else{
              break;
            }
        }

        if(m>0){
            sort(nums1.begin(),nums1.begin()+m);
        }
        if(n>0){
        sort(nums2.begin(),nums2.end());
        }
        int j=0;
        for(int i=m;i<m+n;i++)
        {
            nums1[i]=nums2[j];
            j++;
        
        }
        
    }
};