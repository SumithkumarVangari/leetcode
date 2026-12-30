class Solution {
public:
    int maximumProduct(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>>min;
         for(int i=0;i<nums.size();i++)
         {
            min.push(nums[i]);
         }
       long long ans=1;
       while(k!=0)
       {
        int m=min.top();
        m++;
        min.pop();
        min.push(m);
        k--;
       } 
       while(!min.empty())
       {
        ans=(1LL*ans*min.top()) % 1000000007;
        min.pop();
       }
       return ans;
    }
};