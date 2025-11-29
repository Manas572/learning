#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u, v, w;
    bool operator<(const Edge &other) const {
        return w < other.w;
    }
};

struct DSU {
    vector<int> parent, rank;
    DSU(int n) {
        parent.resize(n);
        rank.assign(n, 0);
        for (int i = 0; i < n; i++) parent[i] = i;
    }
    int find(int x) {
        if (x == parent[x]) return x;
        return parent[x] = find(parent[x]);
    }
    bool unite(int x, int y) {
        x = find(x), y = find(y);
        if (x == y) return false;
        if (rank[x] < rank[y]) swap(x, y);
        parent[y] = x;
        if (rank[x] == rank[y]) rank[x]++;
        return true;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n = 4, m = 5;
    vector<Edge> edges = {
        {1, 2, 10},
        {1, 3, 6},
        {1, 4, 5},
        {2, 4, 15},
        {3, 4, 4}
    };

    sort(edges.begin(), edges.end());
    DSU dsu(n + 1);
    int mst_weight = 0;
    vector<Edge> mst;
    for (auto &e : edges) {
        if (dsu.unite(e.u, e.v)) {
            mst_weight += e.w;
            mst.push_back(e);
        }
    }
    cout << mst_weight << '\n';  // Output: 19
    return 0;
}
