#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    cin.ignore();
    for(int i=0;i<n;i++)
    {
        string s;
        int n,size;
        getline(cin,s);
        n= s.length();
        size=n-2;
        if(n>10)
        cout<<s[0]<<size<<s[n-1]<<endl;
        else
        cout<<s<<endl;
    }
}