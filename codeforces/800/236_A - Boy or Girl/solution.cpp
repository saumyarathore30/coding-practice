#include<bits/stdc++.h>
using namespace std;
int main()
{
    unordered_map<char,int>mp;
    string name;
    cin>>name;
    for(int i=0;i<name.length();i++)
    {
        mp[name[i]]++;
    }
    int c=0;
    for(auto x:mp)
    {
        c++;
    }
    if(c%2==0)
    cout<<"CHAT WITH HER!";
    else
    cout<<"IGNORE HIM!";
}