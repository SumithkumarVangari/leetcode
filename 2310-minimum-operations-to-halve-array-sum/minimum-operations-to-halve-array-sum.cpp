class Solution {
public:
    int halveArray(vector<int>& nums) {
        priority_queue<double>max;
        double sum=0;
        int ans=0;
        for(int i=0;i<nums.size();i++)
        {
            max.push(nums[i]);
            sum+=nums[i];
        }
    double k=sum/2;
        while(k<sum)
        {
            double m=max.top();
            sum-=m/2;
             ans++;
            max.pop();
            max.push(m/2);
           
        }
        return ans;
    }
};