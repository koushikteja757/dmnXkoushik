    #include <bits/stdc++.h>
    using namespace std;
    int func(int n,int k)
    {
        int s=0;
        while(n>0)
        {
            s+=n-1;
        }
        return s;
    }
    int main()
    {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
    
        int t; cin>>t;
        while(t--)
        {
            int n,k,q;
            cin>>n>>k>>q;
            vector<int> v(n);
            for(int i=0;i<n;i++)
                cin>>v[i];
            vector<int> vec(n),ma;
            for(int i=0;i<n;i++)
            {
                if(v[i]<=q)
                    vec.push_back(0);
                else
                    vec.push_back(1);
            }
            vec.push_back(1);
            int c=0,s=0;
            for(int i=0;i<vec.size();i++)
            {
                if(vec[i]==0)
                    c++;
                else
                {
                    ma.push_back(c);
                    c=0;
                }
            }
            sort(ma.begin(),ma.end());
            for(int i=0;i<ma.size();i++)
            {
                if(ma[i]>=k)
                {
                    s+=func(ma[i],k);
                }
            }
            cout<<s<<endl;
        }
    }