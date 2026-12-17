#include <bits/stdc++.h>
using namespace std;
void rev(string s,int i)
{
    if(i==s.size())
        return;
    
    rev(s,i+1);
    char x=s[i];
    cout<<s[i];
    return;
}
int main() 
{
   string s;
   cin>>s;
   rev(s,0);
}