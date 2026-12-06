#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin>>s;
    int lu=0,up=0;
    for(int i=0;i<s.size();i++)
    {
      if(s[i]>='a' && s[i]<='z')
      {
        lu++;
      }
    }
    for(int i=0;i<s.size();i++)
    {
      if(s[i]>='A' && s[i]<='Z')
      {
        up++;
      }
    }
    if(lu>=up)
    {
      for(int i=0;i<s.size();i++)
      {
        if(s[i]>='A' && s[i]<='Z')
        {
           s[i]=s[i]+32; 
        }
      }
    }
    else
    {
      for(int i=0;i<s.size();i++)
      {
        if(s[i]>='a' && s[i]<='z')
        {
          s[i]=s[i]-32;
        }
      }
    }
    cout<<s;
}