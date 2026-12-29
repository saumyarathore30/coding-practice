class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        func(0,0,n,"",ans);
        return ans;
    }
    void func(int open,int close,int n,string s,vector<string>&ans)
    {
        if(s.length()==2*n)
        {
            ans.push_back(s);
            return;
        }
        if(open<n)
        {
            s+='(';
            func(open+1,close,n,s,ans);
            s.pop_back();
        }
        if(close<open)
        {
            s+=')';
            func(open,close+1,n,s,ans);
            s.pop_back();
        }
    }
};