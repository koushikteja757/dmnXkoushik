#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin>>n; int count=0;
    int m; cin>>m;
      m--;
    vector<int> v;
    for(int i=0;i<n;i++)
    {
        int b;
        cin>>b;
        v.push_back(b);
    }
    for(int i=0;i<n;i++)
    {
       if(v[i]>0 && v[i]>=v[m]) 
        count++;
    }
       cout<<count;


}