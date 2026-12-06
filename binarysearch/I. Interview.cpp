#include <bits/stdc++.h>
using namespace std;
#define ll long long int
ll fat(ll l , ll r , vector<ll> pre) {
    ll s = pre[r];
    if(l > 0) s -= pre[l-1];

    return s;
}

bool check(vector<ll> pre , ll mid)
{
    ll size = mid+1;
    cout << "? " << size << " ";
    for (int i = 0; i <= mid; i++) {
        cout << i+1 << " ";
    }
    cout << "\n\n";
    cout.flush();

    ll in;
    cin >> in;
    if(in != fat(0 , mid , pre))
        return 1;
    else 
        return 0;

}

int main() 
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        vector<ll> v(n),pre(n);
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            pre[i] = v[i];
        }
        for(ll i=1;i<n;i++)
        {
            pre[i] += pre[i-1];
        }
        ll l = 0;
        ll r = n;
        while(l < r) {
            ll mid = l +(r-l) /2;
            if(check(pre , mid))
            r = mid;
            else
            l = mid + 1;
        }
        cout << "! "  << l + 1 << endl << endl;
        cout.flush();
    }
}