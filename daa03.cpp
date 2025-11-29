#include <bits/stdc++.h>
using namespace std;
int fun1(vector<int> vec, int k){
    int n=vec.size();
    int c=0;
    for(int i=0;i<n;i++){
        int x= vec[i];
        int r=k-x;
        for(int j=i+1;j<n;j++){
            if(vec[j]==r){
                c++;
            }
        }
    }
    return c;
}

int fun2(vector<int> arr, int target) {
    sort(arr.begin(), arr.end());
    int left = 0, right = arr.size() - 1;
    int c = 0;

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == target) {
            if (arr[left] == arr[right]) {
                int num = right - left + 1;
                c += (num * (num - 1)) / 2;
                break;
            }

            int leftVal = arr[left];
            int rightVal = arr[right];
            int lc = 0, rc = 0;

            while (left < right && arr[left] == leftVal) {
                lc++;
                left++;
            }

            while (right >= left && arr[right] == rightVal) {
                rc++;
                right--;
            }

            c += lc * rc;
        }
        else if (sum < target) {
            left++;
        }
        else {
            right--;
        }
    }

    return c;
}

int fun3(vector<int> vec,int k){
    unordered_map<int,int> umap;
    int n=vec.size();
    int c=0;
    for(int i=0;i<n;i++){
        int r=k-vec[i];
        if(umap.count(r)){
            c+=umap[r];
        }
        umap[vec[i]]++;
        }
        return c;
}
int main()
{
return 0;
}