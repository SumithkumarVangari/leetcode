class Solution {
public:
    int firstMatchingIndex(string s) {
        int k=-1;
        for(int i=0;i<=s.size()/2;i++)
        {
            if(s[i]==s[s.size()-i-1])
            {
              k=i;
              break;
            }
        }
        return k;
    }
};