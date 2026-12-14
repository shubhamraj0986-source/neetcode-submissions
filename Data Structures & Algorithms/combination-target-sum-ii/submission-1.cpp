class Solution {
public:void findCom(int idx,vector<int>&nums, int target,vector<vector<int>>&ans,vector<int>&ds){
        if(idx == nums.size()){
            if(target==0){

                ans.push_back(ds);
            }
            return;
        }
        if(nums[idx]<=target){
            ds.push_back(nums[idx]);
            findCom(idx+1,nums,target-nums[idx],ans,ds);
            ds.pop_back();
        }
        int next = idx+1;
        while(next<nums.size() && nums[next]==nums[idx]){
            next++;
        }
        findCom(next,nums,target,ans,ds);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>ds;
        sort(candidates.begin(), candidates.end());
        vector<vector<int>>ans;
        findCom(0,candidates,target,ans,ds);
        return ans;
    }
};
