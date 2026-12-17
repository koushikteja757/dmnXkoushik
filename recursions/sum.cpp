#include <bits/stdc++.h>
using namespace std;

long long int sum(int n,int arr[],int i=0)
{
    if(i==n-1)
        return arr[n-1];

    return arr[i]+sum( n , arr , i+1);
}
int main() 
{
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++)
        cin >> arr[i];

    cout << sum(n,arr) ;
}