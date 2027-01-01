#include<iostream>
using namespace std;
int main()
{
    int k,n,w,cost=0;
    cin>>k>>n>>w;
    for(int i=1;i<=w;i++)
    {
        cost+=k*i;
    }
    cout<<max(0,cost-n);
}