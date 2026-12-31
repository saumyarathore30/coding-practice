#include<iostream>
using namespace std;
int main()
{
    int n,c=0,i=0;
    cin>>n;
    int arr[5]={5,4,3,2,1};
    while(n!=0)
    {
        if(arr[i]>n)
        i++;
        else
        {
            n=n-arr[i];
            c++;
        }
    }
    cout<<c;
}