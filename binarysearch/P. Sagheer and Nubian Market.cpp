#include <bits/stdc++.h>
using namespace std;
#define ll long long int 
bool check(vector<ll>&v,ll n,ll k,ll mid)
{
    if(mid==n+1) return false;

    vector<ll> c;
    for(int i=0;i<n;i++)   c.push_back(v[i]+mid*(i+1));
    
    sort(c.begin(),c.end());

    ll sum=0;
    for(int i=0;i<mid;i++)  sum+=c[i];
    return (sum>k);
}
ll bs(vector<ll> &v ,ll n, ll k)
{
    ll l=0,r=n+1;
    while(l<r)
    {
        ll mid = l + (r-l)/2;
        if(check(v,n,k,mid))
            r=mid;
        else
            l=mid+1;
    }
    return l-1;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll n,k;
    cin>>n>>k;
    vector<ll> v(n);

    for(ll i=0;i<n;i++)
        cin>>v[i];

    ll p = bs(v,n,k);
    vector<ll> c;

    for(int i=0;i<n;i++)
        c.push_back(v[i] + ((i+1)*p));

    sort(c.begin(),c.end());
    ll sum=0;

    for(int i=0;i<p;i++) sum+=c[i];

    cout<<p<<" "<<sum;
}