#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin>>n;
    float sum=0;
    vector<int> u;
    for(int i=0;i<n;i++)
    {
      int m;
      cin>>m;
      u.push_back(m);
    }
    for(int i=0;i<n;i++)
    {
      sum=u[i]+sum;
    }
    cout<<sum/n;
}