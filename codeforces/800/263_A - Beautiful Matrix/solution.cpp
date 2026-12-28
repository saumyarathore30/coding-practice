#include<iostream>
using namespace std;
int main()
{
    int indi,indj;
    int a[5][5];
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            cin>>a[i][j];
            if(a[i][j]==1)
            indi=i,indj=j;
        }
    }
    int ans= abs(2-indi)+abs(2-indj);
    cout<<ans;
}