class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        priority_queue<int>max;
        long long score=0;
        for(int i=0;i<nums.size();i++)
        {
            max.push(nums[i]);
        }
        while(k!=0)
        {
            int m=max.top();
            score+=m;
            max.pop();
            max.push(ceil(m/3.0));
            k--;
        }
        return score;
    }
};