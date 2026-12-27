class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>ans;
        for(int i=0;i<arr.size();i++)
        {
            int s=abs(arr[i]-x);
            pq.push({s,arr[i]});
        }
        while(k!=0)
        {
        ans.push_back(pq.top().second);
        pq.pop();
        k--;
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};