#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int p=0;
    int max=0;
    vector<int> m;
    vector<int> r;
    for(int i=0;i<n;i++)
    {
      int a,b;
      cin>>a>>b;
      m.push_back(a);
      r.push_back(b);
      
    }
    
    for(int i=0;i<n;i++)
    {
      p=( p + r[i] ) - m[i];
      if(p>max)
      max=p;
    }
    cout<<max;
}