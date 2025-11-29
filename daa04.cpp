#include <bits/stdc++.h>
using namespace std;

pair<pair<int,int>, int> fun1(vector<int>& arr) {
    int n = arr.size();
    if (n == 0) return {{-1,-1}, 0};

    int mn = arr[0], mx = arr[0];
    int c = 0;

    for (int i = 1; i < n; i++) {
        c += 2;
        if (arr[i] < mn) mn = arr[i];
        if (arr[i] > mx) mx = arr[i];
    }
    return {{mn, mx}, c};
}

pair<pair<int,int>, int> fun2(vector<int>& arr, int low, int high) {
   
    if (low == high) {
        return {{arr[low], arr[low]}, 0};
    }

    if (high == low + 1) {
        if (arr[low] < arr[high])
            return {{arr[low], arr[high]}, 1};
        else
            return {{arr[high], arr[low]}, 1};
    }

    int mid = (low + high) / 2;
    auto left = fun2(arr, low, mid);
    auto right = fun2(arr, mid+1, high);

    int mn = min(left.first.first, right.first.first);
    int mx = max(left.first.second, right.first.second);

    int c = left.second + right.second + 2; 
    return {{mn, mx}, c};
}

// ------------------------
// Main function
// ------------------------
int main() {
    vector<int> sizes = {10, 50, 100, 500, 1000};
    srand(time(0));

    for (int n : sizes) {
        vector<int> arr(n);
        for (int i = 0; i < n; i++) arr[i] = rand() % 10000;

        // Method 1
        auto linear = fun1(arr);

        // Method 2
        auto dac = fun2(arr, 0, n-1);

        cout << "Array size: " << n << "\n";
        cout << "  Linear: Min=" << linear.first.first << ", Max=" << linear.first.second
             << ", Comparisons=" << linear.second << "\n";
        cout << "  Divide & Conquer: Min=" << dac.first.first << ", Max=" << dac.first.second
             << ", Comparisons=" << dac.second << "\n\n";
    }

    return 0;
}
