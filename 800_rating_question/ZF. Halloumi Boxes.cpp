#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
       int count=0;
       int n,j;
       cin>>n>>j;
       vector<int> v(n);
       for(int i=0;i<n;i++)
       {
        cin>>v[i];
       } 
       for(int i=1;i<n;i++)
       {
        if(v[i] >= v[i-1])
          count++;
       }

     if(count == n-1 || j>=2)
        cout<<"YES"<<endl;
     else
     cout<<"NO"<<endl;
    }
}