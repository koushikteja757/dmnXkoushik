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
        ll n,k,q;
        cin>>n>>k>>q;
        vector<ll> v(n);
        for(ll i=0;i<n;i++)
            cin>>v[i];
        ll c=0;
        ll sum=0;

        v.push_back(q+1);
        for(ll i=0;i<v.size();i++)
        {
            if(v[i]<=q)
                c++;
            else
            {
                if(c>=k)
                {
                    c=c-k+1;
                    sum+=c*(c+1)/2;
                }
                c=0;
            }
        }
        cout<<sum<<endl;
    }
}