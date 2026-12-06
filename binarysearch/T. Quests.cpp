#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(vector<ll> &v,ll d,ll c,ll n,ll mid)
{
   ll cycle = mid + 1;
   ll ful = d/cycle;
   ll rem=d%cycle;
   ll sum=0;
   for(ll i=0;i<min((ll)n,cycle);i++){
    sum+=v[i];
   }
   ll rem_cycle=0;
   for(ll i=0;i<min((ll)n,rem);i++){
    rem_cycle+=v[i]; 
   }
   ll total=ful*sum+rem_cycle;
   return total<c;

}

ll bs(vector<ll> &v,ll d,ll c,ll n)
{
    ll l=0,r=d;
    while(l<r)
    {
        ll mid= l+(r-l)/2;
        if(check(v,d,c,n,mid+1))
        r=mid;
        else
        l=mid+1;
    }
    return l;
}
void solve(ll t)
{      
    ll n,c,d;
    cin>>n>>c>>d;
    vector<ll>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    sort(v.rbegin(),v.rend());
    ll tc=0;

    for(int i=0;i<min((ll) n,d);i++)
        tc+=v[i];

    if(tc>=c){
        cout<<"Infinity"<<endl;
        return;
    }

    if(v[0]*d<c){
        cout<<"Impossible"<<endl;
        return;
    }
    cout<<bs(v,d,c,n)<<endl;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll t; cin>>t;
    while(t--)
    {
       solve(t);
    }
}