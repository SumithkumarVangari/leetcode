class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size(),cnt=0;
        long long prdt=1;
        vector<int>ans;
        for(int i=0;i<n;i++)
        {
         if(nums[i]==0)cnt++;
         if(nums[i]!=0)
         {
           prdt*=nums[i];
         }
        }  
        if(cnt==0)
        {
            for(int i=0;i<n;i++)
            {
                ans.push_back(prdt/nums[i]);
            }
        }
        else if(cnt==1)
        {
            for(int i=0;i<n;i++)
            {
                if(nums[i]!=0) ans.push_back(0);
                else{
                    ans.push_back(prdt);
                }
            }
        }
        else
        {
            for(int i=0;i<n;i++)
            {
                ans.push_back(0);
            }
        }
        return ans;
    }
};