#include <bits/stdc++.h>
#include <chrono>
#include <functional>
using namespace std;

int linearSearch(int target, vector<int> &arr)
{
    for (const int &i : arr)
    {
        if (i == target)
            return i;
    }
    return -1;
}

int binarySearch(int target, const vector<int> &arr) {
    int left = 0, right = arr.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target)
            return mid; 
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main()
{
    int n[] = {10, 100, 1000, 10000, 100000, 1000000};
    for (int i : n)
    {
        vector<int> temp(i);
        for (int j = 1; j <= i; j++)
        {
            temp[j - 1] = j;
        }
        int target = -1; 

        auto start = std::chrono::high_resolution_clock::now();

        linearSearch(target, temp); 
        binarySearch(target,temp);

        auto end = std::chrono::high_resolution_clock::now();
        auto duration = std::chrono::duration_cast<std::chrono::nanoseconds>(end - start);

        cout << "RUNTIME FOR n = " << i << " ";
        cout << "Runtime: " << duration.count() << " nanoseconds" << endl;
    }

    return 0;
}