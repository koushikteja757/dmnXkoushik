#include <bits/stdc++.h>
using namespace std;

int main() {
       
       int a,b,c,d;
       cin>>a>>b>>c>>d;
       string s;
       cin>>s;
       int g=0;
       for(int i=0;i<s.size();i++)
       {
         if(s[i]=='1')
         g+=a;
         else if(s[i]=='2')
         g+=b;
         else if(s[i]=='3')
         g+=c;
         else if(s[i]=='4')
         g+=d;  
       }
      cout<<g<<endl;   
       
}