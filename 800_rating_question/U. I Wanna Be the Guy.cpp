#include <bits/stdc++.h>
using namespace std;

int main()
{
   int n;
   cin >>n;
   int passed[101];
   for (int i=1;i<=n;i++)
   {
    passed[i]=0;
   }
   int x;
   cin>>x;
   for (int i=0;i<x;i++)
   {
    int level;
    cin >>level;
    passed[level]=1;
   }
   int y;
   cin>>y;
   for (int i=0;i<y;i++)
   {
    int level;
    cin >>level;
    passed[level]=1;
   }
   int count =0;
   for (int i=1;i<=n;i++)
   {
    if (passed[i]==1)
    count ++;

   }
   if (count==n)
   {
    cout <<"I become the guy." << endl;
    } else {
        cout << "Oh, my keyboard!"<<endl;
   }
}