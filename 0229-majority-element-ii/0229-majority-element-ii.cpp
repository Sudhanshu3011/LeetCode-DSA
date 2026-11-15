class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> frequency;
        vector<int> ans;
        int threshold = nums.size() / 3;

        for (int val : nums) {

            frequency[val]++;

            if (frequency[val] > threshold) {

                if (find(ans.begin(), ans.end(), val) == ans.end()) {

                    ans.push_back(val);
                }
            }

            if (ans.size() == 2) {
                break;
            }
        }

        return ans;
        // int cnt1,cnt2,el1,el2;
        // cnt1=cnt2=0;
        // int n=nums.size();
        // int min=n/3+1;
        // el1=INT_MIN;
        // el2=INT_MIN;
        // vector<int>ans;
        // for(int i=0;i<n;i++){
        //     if(cnt1==0 && el2!=nums[i]){
        //         cnt1=1;
        //         el1=nums[i];
        //     }
        //     else if(cnt2==0 && el1!=nums[i]){
        //         cnt2=1;
        //         el2=nums[i];
        //     }
        //     else if(nums[i]==el1)cnt1++;
        //     else if(nums[i]==el2)cnt2++;
        //     else{
        //         cnt1--;
        //         cnt2--;
        //     }

        // }

        // cnt1=cnt2=0;
        // for(int i=0;i<n;i++){
        //     if(el1==nums[i])cnt1++;
        //     if(el2==nums[i])cnt2++;
        // }

        // if(cnt1>=min) ans.push_back(el1);
        // if(cnt2>=min) ans.push_back(el2);

        // sort(ans.begin(),ans.end());

        // return ans ;
    }
};