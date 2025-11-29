#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        unordered_map<int, int> umap;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            umap[x]++;
        }

        if (umap.size() > 2) {
            cout << "No" << endl;
            continue;
        } 
        else if (umap.size() == 1) {
            cout << "Yes" << endl;
        }
        else {
            vector<int> vec;
            for (auto x : umap) {
                vec.push_back(x.second);
            }
            if (((n & 1) == 1) && (abs(vec[0] - vec[1]) == 1))
                cout << "Yes" << endl;
            else if (((n & 1) == 0) && (abs(vec[0] - vec[1]) == 0))
                cout << "Yes" << endl;
            else
                cout << "No" << endl;
        }
    }
    return 0;
}
