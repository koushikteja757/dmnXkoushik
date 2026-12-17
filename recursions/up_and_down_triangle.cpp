#include <bits/stdc++.h>
using namespace std;

void print (int n)
{
    for(int i=0;i<n;i++)
        cout<<"*";
    cout<<endl;
}
void star(int n,int j=0)
{
    if(n==1){
        for(int i=0;i<n;i++)
            cout<<"*";
        cout<<endl;
        return;
    }

    print(n);
    star(n-1);
        print(n);
    return;
}
int main()
{
    int n;
    cin >> n;
    star(n);
}