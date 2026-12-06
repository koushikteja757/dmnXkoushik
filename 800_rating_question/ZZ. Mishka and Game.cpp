#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int n;
    cin>>n;
    int c1=0,c2=0;
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        if(a>b)
        c1++;
        else if(a<b)
        c2++;
    }
    if(c1>c2)
    cout<<"Mishka";
    else if(c2>c1)
    cout<<"Chris";
    else
    cout<<"Friendship is magic!^^";
}