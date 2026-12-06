#include <bits/stdc++.h>
using namespace std;

int arr[26], arr2[26];

int main() {
    string s1, s2, s3;
    cin >> s1 >> s2 >> s3;
    int count=0;
    for (int i = 0; i < s1.size(); i++) {
        arr[s1[i] - 'A']++;
    }
    for (int i = 0; i < s2.size(); i++) {
        arr[s2[i] - 'A']++;
    }

    for (int i = 0; i < s3.size(); i++) {
        arr2[s3[i] - 'A']++;
    }

    for(int i=0;i<26;i++)
    {
        if(arr[i]==arr2[i])
          count++;
    }
    if(count==26)
        cout<<"YES";
    else
        cout<<"NO";
}