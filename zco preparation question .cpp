#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n, o;
    cin >> n >> o;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    int q;
    int pos = 0;
    int h = 0;
    while (true)
    {
        cin >> q;
        if (q == 0)
            break;
        else if (q == 1 && pos > 0)
        {
            pos--;
        }
        else if (q == 2 && pos < n - 1)
            pos++;
        else if (q == 3 && v[pos] > 0 && h == 0)
        {
            v[pos]--;
            h = 1;
        }
        else if (q == 4 && v[pos] < o && h == 1)
        {
            v[pos]++;
            h = 0;
        }
    }
    for (int i = 0; i < n; i++)
        cout << v[i] << " ";
}
