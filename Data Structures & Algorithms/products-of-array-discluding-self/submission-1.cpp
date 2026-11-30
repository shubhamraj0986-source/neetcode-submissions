class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int prod = 1;
        int cnt_0 = 0;
        for(int x : nums){
            if(x!=0){
                prod *= x;
            }else{
                cnt_0++;
            }
        }
        vector<int> ans(n);
        for(int i =0;i<n;i++){
            if(cnt_0 == 0){
                ans[i] = prod/nums[i];
            }
            else if(cnt_0 > 1){
                ans[i] = 0;
            }
            else if(nums[i]!=0 && cnt_0>0){
                ans[i] = 0;
            }
            else{
                ans[i] = prod;
            }
        }
        return ans;
    }
};
