class Solution {
public:
    int secondHighest(string s) {
        int largest=-1,sec_largest=-1;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]<'0' || s[i]>'9')
            continue;
            if(largest<s[i]-'0')
            {
                sec_largest=largest;
                largest=s[i]-'0';
            }
            else if(sec_largest<s[i]-'0' && s[i]-'0'!=largest)
            sec_largest=s[i]-'0';
        }
        return sec_largest;
    }
};