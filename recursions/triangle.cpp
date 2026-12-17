#include <bits/stdc++.h>
using namespace std;

void star(int n , int h=1)
{
    if(h==n+1)
        return;

    for(int i=0;i<h;i++)
        cout<<"*";
    cout<<endl;

    star(n,h+1);
    return;
}
int main()
{
    int n;
    cin >> n;
    star(n);
}