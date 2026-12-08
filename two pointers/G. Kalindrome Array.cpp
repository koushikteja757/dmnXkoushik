#include <bits/stdc++.h>
using namespace std;
int fun(vector<int> &v,int x)
{
    int i=0,j=v.size()-1;
    while(i<j)
    {
        if(i<v.size() && v[i]==x) i++;
        else if(j<v.size() && v[j]==x) j++;
        else if(v[i]==v[j])  i++,j--;
        else return false;
        return true;
    }
}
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
        int i=0,j=n-1;
        while(i<j)
        {
            if(v[i]==v[j])
                i++,j--;
        }
        if(i>=j || fun(v,v[i]) || fun(v,v[j]))
            cout<<"YES"<<endl;
        else 
        cout<<"NO"<<endl;
    }
}