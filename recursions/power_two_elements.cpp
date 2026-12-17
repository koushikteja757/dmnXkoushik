#include <bits/stdc++.h>
using namespace std;

int power(int n,int x)
{
    if(n==0)
        return 1;
    return x*power(n-1,x);
}
int main() 
{
    int x,n;
    cin>>x>>n;
    cout<<power(n,x);
}