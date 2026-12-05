class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(char c:s)
        {
            if(!st.empty())
            {
                char x=st.top();
                if(abs(x-c)==1 || abs(x-c)==25)
                {
                    st.pop();
                    continue;
                }
            }
            st.push(c);
        }
        string ans="";
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};