//59A
#include<iostream>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int l=0,u=0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]>=97 && s[i]<=122)
        l++;
        else
        u++;
    }
    if(l>=u)
    for(int i=0;i<s.size();i++)
    {
        s[i]=tolower(s[i]);
    }
    else
    for(int i=0;i<s.size();i++)
    {
        s[i]=toupper(s[i]);
    }
    cout<<s;
}