#include <bits/stdc++.h>
using namespace std;

int maximum(int x, int y) {
    return max(x, y);
}

int minimum(int x, int y) {
    return min(x, y);
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x, y, k;
        cin >> x >> y >> k;
        bool aw = false;

        for (int fm = 1; fm <= k; fm++) {
            int a = x, b = y;
            int move = fm;
            bool turn = true; 
            if (a >= move) a -= move;
            else if (b >= move) b -= move;
            else continue; 
            int prev = move;

            while (true) {
                move = prev + 1;
                if (a >= move) a -= move;
                else if (b >= move) b -= move;
                else break;  
                prev = move;
                turn = !turn; 
            }

            if (turn == false) {
                aw = true;
                break;
            }
        }

        if (aw) cout << "Alice" << endl;
        else cout << "Bob" << endl;
    }
    return 0;
}
