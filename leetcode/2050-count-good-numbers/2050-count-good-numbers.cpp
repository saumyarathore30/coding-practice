class Solution {
public:
    int countGoodNumbers(long long n) {
        long long num=n/2,x=5,y=4,ans=1;
        long long MOD= 1e9+7;
        while(num>0)
        {
            if(num%2==0)
            {
                x=(x*x)%MOD;
                y=(y*y)%MOD;
                num=num/2;
            }
            else
            {
                ans= (ans*x)%MOD;
                ans= (ans*y)%MOD;
                num=num-1;
            }
        }
        if(n%2==0)
        return ans;
        else
        return (5*ans)%MOD;
    }
};