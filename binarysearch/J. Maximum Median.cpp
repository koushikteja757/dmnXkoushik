#include <bits/stdc++.h>
using namespace std;

#define ll long long int 

bool check(ll n,ll k,vector<ll> &v,ll mid)
{
    ll s=0;
    for(ll i=n/2;i<n;i++)
    {
        if(v[i]<mid)
            s=s+(mid-v[i]);
    }
    return (s<=k);
}
  
ll bs(ll n,ll k,vector<ll> &v)
{
    ll l=0,r=k+v[n-1]+1;
    while(l<r)
    {
        ll mid=l+(r-l)/2;
        if(!check(n,k,v,mid))
        r=mid;
        else
        l=mid+1;
    }
    return l-1;
}
int main() 
{
    ll n,k;
    cin>>n>>k;
    vector<ll> v(n);
    for(ll i=0;i<n;i++)
        cin>>v[i];
    sort(v.begin(),v.end());
    cout<<bs( n, k, v)<<endl;
}