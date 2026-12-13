class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=1;i<n;i+=2)
        {
            s[i]=int(s[i-1])+s[i]-'0';
            s[i]=(char)s[i];
        }
        return s;
    }
};