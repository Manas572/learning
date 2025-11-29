#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        long long a, b;
        cin >> a >> b;

        long long a1 = a, b1 = b;
        int a2 = 0, b2 = 0;

        while(a1 % 2 == 0) { a1 /= 2; a2++; }
        while(b1 % 2 == 0) { b1 /= 2; b2++; }

        if(a1 != b1) {
            cout << -1 << "\n";
            continue;
        }

        long long diff = abs(a2 - b2);

        long long res = (diff +2)/3;
        cout << res << "\n";
    }

    return 0;
}
