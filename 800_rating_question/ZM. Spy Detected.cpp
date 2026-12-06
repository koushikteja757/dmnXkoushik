#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--)
    {
        int a;
        cin>>a;
        vector<int> v(a);
        for(int i=0;i<a;i++)
            cin>>v[i];
        int temp;
        if(v[0]==v[1])
           temp=v[0];
        else if(v[1]==v[2])
            temp=v[1];
        else if(v[0]==v[2])
            temp=v[2];
        for(int i=0;i<a;i++)
            if(v[i]!=temp)
                cout<<i+1<<endl;     
    }
}