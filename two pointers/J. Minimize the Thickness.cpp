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
        int ans=INT_MAX,tar=0;
        for(int i=0;i<n;i++)
        {
            tar+=v[i];
            int mx=i+1;
            int c=0,ya=0;
            bool hi=true;
            for(int j=i+1;j<n;j++)
            {
                ya+=v[j];
                c++;
                if(ya==tar)
                {
                    mx=max(mx,c);
                    ya=0;
                    c=0;
                }
                else if(ya>tar)
                {
                    hi=false;
                    break;
                }

            }
            if(hi && c==0)
            ans=min(ans,mx);
        }
        cout<<ans<<endl;
    }
}