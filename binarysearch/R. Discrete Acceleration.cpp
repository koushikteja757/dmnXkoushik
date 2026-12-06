#include <bits/stdc++.h>
using namespace std;
#define ll long long int 
bool check(double mid , ll n,ll l,vector<ll> &v)
{
    double pos1=0.0,t1=mid,sp1=1.0;
    for(int i=0;i<n;i++)
    {
        double dist =v[i]-pos1;
        double need = dist/sp1;
    
    if(t1>=need)
    {
        t1=t1-need;
        pos1=v[i];
        sp1++;
    }
    else 
    {
        pos1+=t1*sp1;
        t1=0;
        break;
    }
    }
    if(t1>0)
    {
        pos1+=t1*sp1;
    }
    double pos2=l,t2=mid,sp2=1;
    for(ll i=n-1;i>=0;i--)
    {
        double dist =pos2-v[i];
        double need =dist/sp2;
        if(t2>=need)
        {
            t2-=need;
            pos2=v[i];
            sp2++;
        }
        else 
        {
            pos2=pos2-(t2*sp2);
            t2=0;
            break;
        }
    }
    if(t2>0)
    pos2-=t2*sp2;

    return pos1>=pos2;
}
double bs(ll n,ll l,vector<ll> &v)
{
    double left=0.0,right = l;
    for (int i = 0; i < 100; i++) {
        double mid=left+(right-left)/2.0;
        if(check(mid,n,l,v))
        right=mid;
        else
        left=mid;
    }
    return left;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll t; cin>>t;
    while(t--)
    {
        ll n,l;
        cin>>n>>l;
        vector<ll> v(n);
        for(ll i=0;i<n;i++)
        cin>>v[i];
        cout<<fixed<<setprecision(15)<<bs(n,l,v)<<endl;
    }
}