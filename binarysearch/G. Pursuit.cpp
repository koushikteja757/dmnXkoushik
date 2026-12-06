#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check (ll mid , vector<ll> preA , vector<ll> preB , ll n) {
    ll k = (mid + n) - ((mid + n) / 4);
    ll SA = (min(n , mid) * 100) + preA[max(0ll , k - mid)];
    ll SB = preB[min(n , k)];
    return (SA >= SB);
}

ll bs(vector<ll> preA , vector<ll> preB , ll n) {
   ll l = 0 , r = 1e18;
   while (l < r) {
       ll mid = l + (r-l) / 2;

    if(check(mid , preA , preB , n)){
         r = mid;
       }
      else {
         l = mid + 1;
       }
   }
   return l;
}
   
int main() {
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> a(n) , b(n);
        for (ll i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (ll i = 0; i < n; i++) {
            cin >> b[i];
        }

        vector<ll> preA(n+1) , preB(n+1);
        sort(a.begin(), a.end(),greater<int> ());
        sort(b.begin(), b.end(),greater<int> ());
        preA[0]=0;
        preB[0]=0;
        for(int i=0;i<n;i++)
        {
            preA[i+1]=preA[i]+a[i];
            preB[i+1]=preB[i]+b[i];
        }
        cout << bs(preA , preB , n) << endl;
    }
}