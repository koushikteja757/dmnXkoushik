#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
   
    for(int i=1;i<=n;i++)
    {
        int x;
        cin>>x;
        if(x<=2)
        {
         cout<<0;
         cout<<endl;
        }
        else
        {
            cout<<(x-1)/2;
            cout<<endl;
        }
  }
}