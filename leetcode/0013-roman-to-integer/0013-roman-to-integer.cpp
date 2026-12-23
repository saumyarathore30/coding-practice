class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char,int>mp={
            {'I',1},{'V', 5},{'X', 10},{'L', 50},{'C', 100},{'D', 500},{'M', 1000}
        };
        stack<int>st;
        int ans=0,v=0;
        for(int i=0;i<s.size();i++)
        {
            v= mp[s[i]];
            if(!st.empty() && st.top()<v)
            {
                ans-=st.top();
                st.pop();
            }
            st.push(v);
        }
        while(!st.empty())
        {
            ans+= st.top();
            st.pop();
        }
        return ans;
    }
};