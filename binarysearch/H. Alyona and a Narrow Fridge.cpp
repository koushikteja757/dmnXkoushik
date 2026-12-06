#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(vector<ll> v , ll mid , ll t){
    ll sum = 0;
    vector<ll> vec;
    
    for (ll i = 0; i <= mid; i++) {
        vec.push_back(v[i]);
    }
    sort(vec.begin() , vec.end() , greater<int> ());
    for (ll i = 0; i < vec.size(); i+=2) {
        sum += vec[i];
    }
    return sum <= t;
}

ll bs(vector<ll>& v , ll k ,  ll n) {
    ll l = 0 , r = n;
    while (l < r) {
        ll mid = l + (r - l) / 2;
        if(!check(v , mid , k)){
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }
    return l;
}
   
int main() {
   ll n , k;
   cin >> n >> k;
   vector<ll> v1(n);
   for (ll i = 0; i < n; i++) {
       cin >> v1[i];
   }
   cout << bs(v1 , k , n);

}