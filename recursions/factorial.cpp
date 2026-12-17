#include <bits/stdc++.h>
using namespace std;

long long int  fac(int n)
{
    if(n==1)
        return n;
    long long int x = fac(n-1);
    return x * n ;
}
int main() 
{
    int n;
    cin >> n;
    cout << fac(n);
}