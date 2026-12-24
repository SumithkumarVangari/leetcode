class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n=matrix.size();
       
         priority_queue<int,vector<int>,greater<int>>p;
         int x=0,y=0;
         while(x!=n)
         {
            p.push(matrix[x][y]);
            y++;
            if(y==n)
            {
                y=0;
                x++;
            }
         }
         while(k>1)
         {
           
            k--;
            p.pop();
         }
         return p.top();
    }
};