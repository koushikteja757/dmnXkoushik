#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int m;
    cin>>m;
    int count=0;
    while(m>=n)
    {
      m=m*2;
      n=n*3;
      count++;
    }
    cout<<count;
}