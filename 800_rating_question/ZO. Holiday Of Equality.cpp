#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int a;
    cin>>a;
    vector<int> v(a);
    int mx,sum=0;
    for(int i=0;i<a;i++)
        cin>>v[i];
    for(int i=0;i<a;i++)
    mx=max(mx,v[i]);
    for(int i=0;i<a;i++)
        sum=sum+mx-v[i];
    cout<<sum;

}