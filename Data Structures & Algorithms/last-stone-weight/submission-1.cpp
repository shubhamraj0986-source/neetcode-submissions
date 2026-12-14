class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>maxheap;
        for(int x: stones){
            maxheap.push(x);
        }
        while(maxheap.size()>1){
            int y = maxheap.top();
            maxheap.pop();
            int x = maxheap.top();
            maxheap.pop();
            int curr = y-x;
            if(curr!=0) maxheap.push(curr);
        }
        if(maxheap.empty()) return 0;
        return maxheap.top();
    }
};
