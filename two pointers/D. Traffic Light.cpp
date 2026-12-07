#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t; cin>>t;
  while(t--)
  {
    int n;   cin>>n;
    char q;  cin>>q;
    string s;
    cin>>s;
    s=s+s;
    int j=0,h=0,c=0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]==q)
        {
          j=i;
          while(s[j]!='g' && j<s.size())
          {
            j++;
            c++;
          }
          h=max(h,c);
          i=j;
        }
        c=0;
    }
    cout<<h<<endl;
  }
}