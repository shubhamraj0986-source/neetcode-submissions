class Solution {
public:
    void solve(int idx,vector<int>&nums,vector<int>&ds,vector<vector<int>>&ans){
        if(idx==nums.size()){
            ans.push_back(ds);
            return;
        }
        ds.push_back(nums[idx]);
        solve(idx+1,nums,ds,ans);
        ds.pop_back();
        int next = idx+1;
        while(next<nums.size() && nums[next]==nums[idx]){
            next++;
        }
        solve(next,nums,ds,ans);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>ds;
        vector<vector<int>>ans;
        solve(0,nums,ds,ans);
        return ans;
    }
};
