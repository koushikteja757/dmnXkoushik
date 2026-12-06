#include <bits/stdc++.h>

using namespace std;

char makeLower(char f) {
    if (f >= 'A' && f <= 'Z') {
        return f + 32;
    }
    return f;
}

int isPangram(string s, int n) {
    if (n < 26) {
        return 0;
    }

    for (char ch = 'a'; ch <= 'z'; ch++) {
        int found = 0;

        for (int i = 0; i < n; i++) {
            if (makeLower(s[i]) == ch) {
                found = 1;
                break;
            }
        }

        if (found == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    if (isPangram(s, n) == 1) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}