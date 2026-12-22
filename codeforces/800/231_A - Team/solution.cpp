#include<iostream>
using namespace std;
int main()
{
    int n,a[1000][3],c=0,ans=0;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        c=0;
        for(int j=0;j<3;j++)
        {
            cin>>a[i][j];
            if(a[i][j]==1)
            c++;
        }
        if(c>=2)
        ans++;
    }
    cout<<ans;
}