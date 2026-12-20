class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int mini=INT_MAX,maxi=INT_MIN;
            for(int j=i;j<n;j++)
            {
               maxi=max(maxi,nums[j]);
               mini=min(mini,nums[j]);
               ans+=(long long)maxi-mini;
            }
        }
        return ans;
    }
};