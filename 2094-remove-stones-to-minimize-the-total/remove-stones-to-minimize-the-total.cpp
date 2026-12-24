class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int>p;
        int sum=0;
        for(int i=0;i<piles.size();i++)
        {
            p.push(piles[i]);
        }
        while(k>0)
        {
            int m=p.top();
            p.pop();
            p.push(m-floor(m/2));
            k--;
        }
        while(!p.empty())
        {
        sum+=p.top();
        p.pop();
        }
        return sum;

    }
};