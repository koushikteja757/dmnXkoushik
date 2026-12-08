#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0;i<n;i++)
            cin>>v[i];
        vector<int> pre(n),suf(n);
        pre[0]=v[0];
        suf[0]=v[n-1];
        for(int i=1;i<n;i++)
            pre[i]=pre[i-1]+v[i];
        
        for(int i=n-2;i>=0;i--)     
            suf[i]=suf[i+1]+v[i];
        
        int l=0,r=n-1,c=0;
        while(l<r)
        {
            if(pre[l]<suf[r])
            l++;
            else if(pre[l]>suf[r])
            r--;
            else
            c=max(c,n-r+l+1);
        }
        cout<<c<<endl;
    }
}