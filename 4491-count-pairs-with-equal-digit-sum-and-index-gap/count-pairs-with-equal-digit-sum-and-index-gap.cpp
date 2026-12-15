class Solution {
public:
    int digitsum(int n)
    {
        int sum=0;
       while(n!=0)
       {
      int r=n%10;
      n=n/10;
      sum+=r;
       }
       return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        long long ans=0;
        int i=0;
        unordered_map<int,int>mp;
        for(int j=0;j<nums.size();j++)
        {
            while(i<j && i<=j-d)
            {
               mp[digitsum(nums[i])]++;
               i++;
            }
            int sums=digitsum(nums[j]);

            ans+=mp[sums];
        }
        return ans;
    }
};