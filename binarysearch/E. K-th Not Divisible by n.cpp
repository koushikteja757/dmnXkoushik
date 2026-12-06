#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(int n,int k,int mid)
{
    return (mid-(mid/n))<k;
}
ll bs(ll n,ll k)
{
    ll l=0,r=2*k;
    while(l<r)
    {
        ll mid= l+(r-l)/2;
        if(check(n,k,mid))
            l=mid+1;
        else
            r=mid;
    }
    return l;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll t; cin>>t;
    while(t--)
    {
        ll n,k;
        cin>>n>>k;
        cout<<bs(n,k)<<endl;
    }
}