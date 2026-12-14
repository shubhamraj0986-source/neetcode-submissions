class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool>pick(nums.size(),false);
        vector<vector<int>>ans;
        vector<int>perms;
        backtrack(perms,nums,pick,ans);
        return ans;
    }
    void backtrack(vector<int>&perms,vector<int>&nums,vector<bool>pick,vector<vector<int>>&ans){
        if(perms.size()==nums.size()){
            ans.push_back(perms);
            return;
        }
        for(int i = 0;i<nums.size();i++){
            if(!pick[i]){
                perms.push_back(nums[i]);
                pick[i]=true;
                backtrack(perms,nums,pick,ans);
                perms.pop_back();
                pick[i]=false;
            }
        }
    }
};
