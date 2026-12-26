class Solution {
public:
    int myAtoi(string s) {
        int sign=1,i=0;;
        long long ans=0;
        while(i<s.size() && s[i]==' ')
        {
            i++;
        }
        if(s[i]=='-' || s[i]=='+')
        {
            if(s[i]=='-')
            sign=-1;
            i++;
        }
        for(;i<s.size();i++)
        {
            if(!isdigit(s[i]))
            break;
            else
            ans= ans*10 + (s[i]-'0');
            if(ans * sign > INT_MAX)
            return INT_MAX;
            if(ans * sign < INT_MIN)
            return INT_MIN;
        }
        return ans*sign;
    }
};