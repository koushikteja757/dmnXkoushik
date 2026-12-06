#include <bits/stdc++.h>
using namespace std;

bool check(int mid,map<int,int> ma,int n,int m)
{
    int s=0;
    // for(auto [key,val]:ma)
    {
        // s=s+val/mid;
    }
    if(s>=n)
    return true;
    else
    return false;
}
long long int bs(int n,int m,map<int,int>ma)
{
    int l=0,r=1e9;
    while(l<r)
    {
    int mid=l+(r-l)/2;
        if(!check(mid,ma,n,m))
        r=mid;
        else
        l=mid+1;
    }

    return l-1;
}
int main() 
{
    int n,m;
    cin>>n>>m;
    vector<int> v(m);
    for(int i=0;i<m;i++) cin>> v[i];
    sort(v.begin(),v.end());
    map<int,int> ma;
    for(int i=0;i<m;i++) ma[v[i]]++;
    if(n>m)
    {
        cout<<"0"<<endl;
       
    }
    else
    cout<<bs(n,m,ma)<<endl;
}