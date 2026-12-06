#include <bits/stdc++.h>
using namespace std;
#define ll long long int 
bool check(ll mid,ll n,vector<pair<char,ll>>&p,ll h)
{
    vector<ll> vec;
    vec.push_back(1);
    for(ll i=0;i<n;i++)
    {
        if(p[i].second>mid)
        {
            if(p[i].first =='R')
                vec.push_back(1);
            else
                vec.push_back(0);
        }
    }
    ll c=0;
    for(ll i=0;i<vec.size()-1;i++)
    {
        if(vec[i]==1 && vec[i+1]==0)
        c++;
    }
    return c<=h;

}
ll bs(ll n,ll h,vector<pair<char,ll >> &p)
{
    ll l=0,r=1e9;
    while(l<r)
    {
        ll mid=l+(r-l)/2;
        if(check(mid,n,p,h))
        r=mid;
        else
        l=mid+1;
    }
    return l;
}
int main()
{   
    ll t; cin>>t;
    while(t--)
    {
        ll n,h;
        cin>>n>>h;
        
        vector<pair<char,ll>> p(n);
        for(ll i=0;i<n;i++)
        cin>>p[i].first;

        for(ll i=0;i<n;i++)
        cin>>p[i].second;

        cout<<bs(n,h,p)<<endl;
    }
}