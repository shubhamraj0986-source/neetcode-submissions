class Solution {
public:
    void findCom(int idx,vector<int>&nums, int target,vector<vector<int>>&ans,vector<int>&ds){
        if(idx == nums.size()){
            if(target==0){
                ans.push_back(ds);
            }
            return;
        }
        if(nums[idx]<=target){
            ds.push_back(nums[idx]);
            findCom(idx,nums,target-nums[idx],ans,ds);
            ds.pop_back();
        }
        findCom(idx+1,nums,target,ans,ds);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int>ds;
        vector<vector<int>>ans;
        findCom(0,nums,target,ans,ds);
        return ans;
    }
};
