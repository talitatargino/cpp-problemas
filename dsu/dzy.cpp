#include <bits/stdc++.h>
using namespace std;

vector<int> id, sz;

int find(int x) {
    return id[x] = (id[x] == x ? x : find(id[x]));
}

bool uni(int x, int y) {
    x = find(x);
    y = find(y);
    if (x == y) return false;
    if (sz[y] > sz[x]) swap(x, y);
    id[y] = x;
    sz[x] += sz[y];
    return true;
}

int main() {
    int n, m;
    cin >> n >> m;

    sz = vector<int>(n + 1, 1);
    id = vector<int>(n + 1);
    for(int i=0;i<=n;i++){
        id[i]= i;
    }

    long long perigo = 1; 
    while (m--) {
        int x, y;
        cin >> x >> y;
        if (uni(x, y)) {
            perigo *= 2;
        }
    }

    cout << perigo << endl;
}