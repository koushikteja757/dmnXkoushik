#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int n;
    cin>>n;
    int c1=0,c2=0;
    vector<int> v(n);
    for(int i=0;i<n;i++)
    cin>>v[i];
    int l=0;
    int a=n-1;
    for(int i=0;i<n;i++)
    {
        if(v[l]>v[a])
        {
            if(i%2==0)
                c1=c1+v[l];
            else
                c2=c2+v[l];
            l++;
        }
        else
        {
            if(i%2==0)
                c1=c1+v[a];
            else
                c2=c2+v[a];
            a--;
        }
    }
    cout<<c1<<" "<<c2;
    return 0;    
}
