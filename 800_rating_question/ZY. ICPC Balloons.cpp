#include <bits/stdc++.h>
using namespace std;

int main() {
       
       int t;
       cin>>t;
       while(t--)
       {
         int n;
         cin>>n;
         vector<char> v(n);
         
         for(char i=0;i<n;i++)
         cin>>v[i];
         
         int c=0,f=0;
         sort(v.begin(),v.end());
         for(char i=0;i<n;i++)
         {
               if(f != v[i])
               {
                 c+=2;
                 f=v[i];
               }
               else
               {
                 c++;
               }    
         }
         cout<<c<<endl;
       
       }
}