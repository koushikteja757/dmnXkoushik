#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin>>n>>m;
    vector<int> v;
    int count=0;
    for(int i=0;i<n;i++)
    {
        int g;
        cin>>g;
       v.push_back(g);
    }
    for(int i=0;i<n;i++)
    {
        if(v[i]>m)
         count+=2;
        else
         count+=1; 
    }
    cout<<count;
}