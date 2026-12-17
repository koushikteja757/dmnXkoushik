#include <bits/stdc++.h>
using namespace std;
int ans=0;
void count (int n)
{
    if(n==0)
        return;
    n=n/10;
    ans++;
    count(n);
}
int main() 
{
    int n;
    cin>>n;
    count(n);
    cout<<ans;
}