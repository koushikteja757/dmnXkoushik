#include <bits/stdc++.h>
using namespace std;

void print (int n)
{
    for(int i=0;i<n;i++)
        cout<<"*";
    cout<<endl;
}
void star(int n)
{
    if(n==0)
        return;

    print(n);
    star(n-1);
    return;
}
int main()
{
    int n;
    cin >> n;
    star(n);
}