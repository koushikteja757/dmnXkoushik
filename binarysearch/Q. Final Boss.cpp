#include <bits/stdc++.h>
using namespace std;
#define ll unsigned long long int

bool check(ll mid , vector<pair<ll , ll>> &v, ll h , ll n){
    ll sum = 0;
    for (ll i = 0; i < n; i++) {
        if(mid % v[i].first == 0) {
            sum += ((mid / v[i].first) * v[i].second);
        }
        else {
            sum += (((mid / v[i].first) + 1)* v[i].second);

        }
    }
    return sum >= h;
}

ll bs(vector<pair<ll , ll >> &v , ll health , ll n){
    ll left = 0 , right = 1e11;
    while (left < right)
    {
        ll mid = left + (right - left) / 2;
        if(check(mid , v , health , n)) {
            right = mid;
        }
        else {
            left = mid + 1;
        }
    }
    return left;
}

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);

    ll t; cin >> t;
    while(t--) {
     ll health , n;  cin >> health >> n;
    vector<pair<ll , ll >> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i].second;
    }
    for (ll i = 0; i < n; i++) {
        cin >> v[i].first;
    }
    cout << bs(v , health , n) << endl;
    }
}