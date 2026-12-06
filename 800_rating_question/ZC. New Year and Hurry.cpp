#include <bits/stdc++.h>
using namespace std;

int main() {
      int n,x;
      cin>>n>>x;
      int sum=0,count=0;
      int time=240-x;
      for(int i=1;i<=n;i++){
        if(sum+5*i<=time){
           sum=sum+5*i;
           count++;
       }
       else
        break;
    }
     cout<<count;
}