#include <bits/stdc++.h>
using namespace std;

int main() {
      int n;
      cin>>n;
      int police=0;
      int crime=0;
      for(int i=0;i<n;i++)
      {
        int num;
        cin>>num;
        if(num==-1)
        {
           if(police>0)
              police--;
           else
              crime++;
        }
        else
           police+=num;
      }
      cout<<crime;
      
}