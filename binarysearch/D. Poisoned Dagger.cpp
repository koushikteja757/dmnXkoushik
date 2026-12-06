#include <bits/stdc++.h>
using namespace std;
bool check(vector<int> &v,int h,int n,int mid)
{
    int s=0;
    for(int i=0;i<n-1;i++)
    {
        s=s+min(mid,v[i+1]-v[i]);
    }
    if(s>=h)
     return true;
    return false;
}
int bs(vector<int> &v,int h,int n)
{
    int l=0,r=n;
    while(l<r)
    {
        int mid=l+(r-l)/2;
        if(check(v,h,n,mid))
            r=mid;
        else
            l=mid+1;
    }
    return l;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin>>t;
    while(t--)
    {
        int n,h;
        cin>>n>>h;
        vector<int> v(n);
        for(int i=0;i<n;i++)
            cin>>v[i];
        cout<<bs(v,h,n)<<endl;
    }
}