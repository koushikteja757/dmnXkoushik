#include <bits/stdc++.h>
using namespace std;

int main() 
{
   int n,m;
   cin>>n>>m;
   int c;
   c=max(n,m)-min(n,m);
   cout<<min(n,m)<<"  "<<c/2;
}