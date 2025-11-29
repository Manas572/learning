#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

int main() {
    fast_io;
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++) {
            int x; cin >> x;
            int r = x % k;
            freq[r]++;
            if (r != 0) freq[k - r]++;
        }

        for (int i = 0; i < n; i++) {
            int x; cin >> x;
            int r = x % k;
            freq[r]--;
            if (r != 0) freq[k - r]--;
        }

        bool ok = true;
        for (auto &p : freq) {
            if (p.second != 0) {
                ok = false;
                break;
            }
        }

        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}
