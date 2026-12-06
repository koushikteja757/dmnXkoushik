#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int n;
    cin>>n;
    vector<int> v1,v2,v3,v(n);
    for(int i=0;i<n;i++)
        cin>>v[i];
    for(int i=0;i<n;i++)
    {
        if(v[i]==1)
            v1.push_back(i);
        if(v[i]==2)
            v2.push_back(i);
        if(v[i]==3)
            v3.push_back(i);
    }
    int h=min({v1.size(),v2.size(),v3.size()});
    cout<<h<<endl;
    for(int i=0;i<h;i++)
    {
        cout<<v1[i]+1<<"  "<<v2[i]+1<<"  "<<v3[i]+1<<endl;
    }
}