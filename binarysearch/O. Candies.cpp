#include <bits/stdc++.h>
using namespace std;

bool check(int n,int mid)
{
    int eat=0;
    int v=0;
    int rem=n;
    while (rem > 0) {
        eat = min(rem, mid);
        v += eat;
        rem -= eat;
        rem -= rem / 10;
    }
    if(v*2>=n)
    return true;
    return false;
}
int bs(int n)
{
    int l=0,r=n;
    while(l<r)
    {
        int mid=l+(r-1)/2;
        if(check(n,mid))
        {
           r=mid;
        }
        else
        {
            l=mid+1;
        }

    }
    return l;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    cout<<bs(n)<<endl;
}