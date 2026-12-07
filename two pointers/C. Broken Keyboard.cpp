#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin>>t;
    while(t--)
    {
        string str;
        cin>>str;
        set<char> s;
        int count = 0;
        int j=0;
        for(int i=0;i<(int)str.size();i++)
        {
            j=i;
           while(str[j]==str[i])
           {
                j++;
                count++;
           }
           i=j-1;
           if(count % 2!=0)
           {
            s.insert(str[j-1]);
           }
           count=0;
        }

        for(char c: s)
            cout<<c;
        cout<<endl;
    }
}