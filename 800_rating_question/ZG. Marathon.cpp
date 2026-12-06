#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
        int count=0;
        vector<int> v(4);
        for(int i=0;i<4;i++)
         cin>>v[i];
        int p;
        p=v[0];
        for(int i=1;i<4;i++)
        {
            if(p<v[i])
            count++;
        }
        cout<<count<<endl;
    }

}