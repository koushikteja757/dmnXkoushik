#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin>>n;
    string s;
    cin>>s;
    for(int i=0;i<n-1;i++)
    {
        if(s[i]=='.')
            cout<<'0';
        else if(s[i]=='-' && s[i+1]=='.')
            cout<<1;
        else 
            cout<<2;
    }
    if(s[n-1]=='.')
    cout<<'0';
}