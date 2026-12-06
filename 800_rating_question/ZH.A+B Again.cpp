#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        int f;
        cin>>f;
        n=f/10;
        m=f%10;
        cout<<n+m<<endl;
    }
}