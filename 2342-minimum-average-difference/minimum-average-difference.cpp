class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long add=0,sum=0;
        vector<pair<int,int>>v;
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
        }
        for(int i=0;i<n;i++)
        {
            add+=nums[i];
           
            int left = add / (i + 1);

            int right = 0;

            if(i != n - 1)
            {
                right = (sum - add) / (n - i - 1);
            }

            int diff = abs(left - right);
            v.push_back({diff,i});
        }
     sort(v.begin(),v.end());
     return v[0].second;
    }
};