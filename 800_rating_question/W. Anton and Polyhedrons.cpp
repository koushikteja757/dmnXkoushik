#include <bits/stdc++.h>
using namespace std;

  int shapes(string s){
  if(s=="Tetrahedron")return 4;
  if(s=="Cube")return 6;
  if(s=="Octahedron")return 8;
  if(s=="Dodecahedron")return 12;
  if(s=="Icosahedron")return 20;
  }

int main() {
    int n;
    cin>>n;
    int sum=0;
    while(n--)
    {
      string s;
      cin>>s;
      sum+=shapes(s);
    }
    cout<<sum;
}