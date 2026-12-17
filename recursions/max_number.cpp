#include <bits/stdc++.h>
using namespace std;
#define ll long long int 

ll func(ll n ,ll arr[],ll i=0)
{
    if(i==n-1)
        return arr[i];
    
    return max(arr[i] , func(n , arr , i+1));
}
int main() 
{
    ll n;
    cin >> n;
    ll arr[n];
    for(ll i = 0 ; i < n ; i++)
        cin >> arr[i];  
    
    cout<<func(n,arr);
}