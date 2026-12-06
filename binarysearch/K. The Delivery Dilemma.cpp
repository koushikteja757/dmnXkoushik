#include <bits/stdc++.h>
using namespace std;

bool check(long long mid, int n,vector<long long>& a,vector<long long>& b) {
    long long pt = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > mid) {
            pt += b[i];
        }
    }
    return pt <= mid;
}

long long bs(int n,vector<long long>& a,vector<long long>& b, long long sum) {
    long long l = 0, r = sum;
    while (l < r) {
        long long mid = l + (r - l) / 2;
        if (check(mid, n, a, b)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    return l;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n), b(n);
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> b[i];
           sum += b[i];
        }
        cout << bs(n, a, b,sum) << "\n";
    }
    return 0;
}