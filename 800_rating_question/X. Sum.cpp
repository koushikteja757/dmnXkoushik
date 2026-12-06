#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
      int a,b,c;
      cin>>a>>b>>c;
        if((a+b)==c||((a+c)==b)||(c+b)==a)
        {
            cout<<"yes";
            cout<<endl;
        }
        else
        {
            cout<<"no";
            cout<<endl;
        }
    }
}