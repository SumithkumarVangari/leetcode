class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++)
        {
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++)
        {
            int from = operations[i][0];
            int to = operations[i][1];

            int index = mp[from];

            nums[index] = to;

            mp.erase(from);
            mp[to] = index;
        }

        return nums;
    }
};