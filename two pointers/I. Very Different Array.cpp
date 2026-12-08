#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        vector<int> a(n),b(m);
        for(int i=0;i<n;i++)
            cin>>a[i];

        for(int i=0;i<m;i++)
            cin>>b[i];

        sort(a.begin(),a.end());
        sort(b.begin(),b.end());

        int c=0;
        int l1=0,r1=n-1,l2=0,r2=m-1;

        while(l1 <= r1)
        {
            int left = abs(a[l1]-b[r2]);
            int reght = abs(b[l2]-a[r1]);

            if(left>=reght){
                l1++;
                r2--;
                c+=left;
            }
            else
            {
                l2++;
                r1--;
                c+=reght;
            }
        }    
        cout<<c<<endl;
    }
}