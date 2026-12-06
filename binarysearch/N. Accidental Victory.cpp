#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t; cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        vector<pair<ll,ll>> v(n);

        for(ll i=0;i<n;i++)
        {
            cin>>v[i].first;
            v[i].second=(i+1);
        }

        sort(v.begin(),v.end());

        vector<ll> p(n);

        p[0]=v[0].first;

        for(ll i=1;i<n;i++)
        {
            p[i]=p[i-1] + v[i].first;
        }

        ll f=n-1;

        while(f>0 && p[f-1]>=v[f].first)
            f--;

        vector<ll> pos;

        for(ll i=f;i<n;i++)
            pos.push_back(v[i].second);

        sort(pos.begin(),pos.end());

        cout<<pos.size()<<endl;

        for(ll i=0;i<pos.size();i++)
            cout<<pos[i]<<" ";

        cout<<endl;
    }
}