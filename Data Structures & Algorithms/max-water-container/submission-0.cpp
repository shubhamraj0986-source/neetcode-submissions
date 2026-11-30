class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int ans = 0;
        int i = 0;
        int j = n-1;
        while(i<j){
            int curr = (j-i)*min(heights[i],heights[j]);
            if(heights[i]>heights[j]){
                j--;
            }else{
                i++;
            }
            ans = max(ans,curr);
        }
        return ans;
    }
};
