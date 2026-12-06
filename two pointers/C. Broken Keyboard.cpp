#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        char c=s[0];
        int h=0;
        set<char> set;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]==c)
                h++;
            else
            {
                if(h%2!=0)
                    set.insert(s[i]);
                h=0;
            }
        }
    }
}