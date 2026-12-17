#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int a,b;
    cin>>a>>b;
    cout<<"floor "<< a << " / "<< b <<a/b<<endl;
    cout<<"ceil "<< a << " / "<< b <<(a+b-1)/b<<endl;
    cout<<"round "<< a << " / "<< b <<a/b<<endl;
}