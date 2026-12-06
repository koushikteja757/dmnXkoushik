#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
      int n;
      cin>>n;
      string s;
      cin>>s;

      int lc=0,gc=0;
      int h=0,l=0;
      for(int i=0;i<n;i++)
      {
        if(s[i]=='<')
        {
            h++;
            lc=max(lc,h);
        }
        else
            h=0;
      }

      for(int i=0;i<n;i++)
      {
        if(s[i]=='>')
        {
            l++;
            gc=max(l,gc);
        }
        else
            l=0;
      }

      cout<<max(gc,lc)+1<<endl;

    }
}