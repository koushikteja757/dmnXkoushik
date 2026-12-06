#include <bits/stdc++.h>
using namespace std;

#define ll long long int 

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll t; 
    cin>>t;
    while(t--)
    {
        ll n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        ll c=0;
        for(ll i=0;i<k;i++)
        {
            if(s[i]=='W')
            c++;
        }
        ll c1=c;
        for(ll i=k;i<n;i++)
        {
            if(s[i]=='W') c++;
            if(s[i-k]=='W')c--;
            c1=min(c1,c);
        }
        cout<<c1<<endl;
    }
}