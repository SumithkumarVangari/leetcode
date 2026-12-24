class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int>p;
        int ans=0;
        for(int i=0;i<nums.size();i++)
        {
            p.push(nums[i]);
        }
        while(k>0)
        {
            ans=p.top();
            p.pop();
            k--;
        }
        return ans;

    }
};