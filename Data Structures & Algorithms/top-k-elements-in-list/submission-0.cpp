class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>cnt;
        for(auto i: nums){
            cnt[i]++;
        }
        vector<pair<int,int>> res;
        for(auto it : cnt){
            res.push_back({it.second,it.first});
        }
        sort(res.rbegin(),res.rend());
        vector<int> ans;
        for(int i =0;i<k;i++){
            ans.push_back(res[i].second);
        }
        return ans;
    }
};
