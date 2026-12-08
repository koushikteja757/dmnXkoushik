#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0;i<n;i++)
            cin>>v[i];
        vector<int> ans;
        ans.push_back(v[0]);
        for(int i=1;i<n;i++)
        {
            if(v[i] != v[i-1])
                ans.push_back(v[i]);
        }
        
        int c=0;
        for(int i=0;i<ans.size();i++)
        {
            if( i==0 && ans[i] < ans[i+1] )
                c++;
            else if(ans[i]>ans[i-1])
                c++;
            else if(i==ans.size()-1 && ans[i] < ans[i+1] )
                c++;
        }
        if(c==1)
            cout<<"YES"<<endl;
        else 
            cout<<"NO"<<endl;
    }
}