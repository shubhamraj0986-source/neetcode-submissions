class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>maxheap;
        for(int i : nums){
            maxheap.push(i);
        }
        int j = 0;
        while(j<k-1){
            maxheap.pop();
            j++;
        }
        return maxheap.top();
    }
};
