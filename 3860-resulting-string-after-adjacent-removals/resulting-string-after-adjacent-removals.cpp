class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<int>st;
       
        string ans="";
      
        for(int i=0;i<n;i++)
        {
            int num=s[i]-'a';
           if(!st.empty() &&
   (num == st.top()+1 ||
    num == st.top()-1 ||
    (num == 0 && st.top() == 25) ||
    (num == 25 && st.top() == 0)))
    {
        st.pop();
    }

            else{
                st.push(num);
            }
        }
       while(!st.empty())
       {
        ans+='a'+st.top();
        st.pop();
       }
       reverse(ans.begin(),ans.end());
       return ans;
    }
};