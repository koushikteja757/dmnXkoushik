#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        vector<int> v(n);
        for(int i=0;i<n;i++)
            cin>>v[i];
            
        sort(v.begin(),v.end());

        int h=0,c=0;
        for(int i=0;i<n-1;i++)
        {
            if(abs(v[i]-v[i+1])<=k)
            {
                h++;
                c=max(c,h);
            }
            else
            {
                h=0;
            }
        }

        cout<<n-c-1<<endl;
    }
}