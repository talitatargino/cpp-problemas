#include <bits/stdc++.h>
using namespace std;

vector<int> id, sz;
int conectados;
int find(int x) {
    return id[x] = (id[x] == x ? x : find(id[x]));
}

void uni(int x, int y) {
    x = find(x);
    y = find(y);
    if (x == y) return;
    if (sz[y] > sz[x]) swap(x, y);
    id[y] = x;
    sz[x] += sz[y];
    conectados += 1;
}

int main() {
    int s, c;
    while (cin >> s >> c && (s != 0 || c != 0)) {
        sz = vector<int>(s, 1);
        id = vector<int>(s);
        conectados = 1; 
        map<string, int> cidades;
        for (int i = 0; i < s; i++) {
            string city;
            cin >> city;
            id[i] = i;
            cidades[city] = i;
        }

        vector<tuple<int, int, int>> g;
        for (int i = 0; i < c; i++) {
            string a, b;
            int custo;
            cin >> a >> b >> custo;
            g.emplace_back(custo, cidades[a], cidades[b]);
        }

        string origem;
        cin >> origem; 

        long long ans = 0;
        sort(g.begin(), g.end());

        for (auto [custo, u, v] : g) {
            if (find(u) != find(v)) {
                uni(u, v);
                ans += custo;
            }
        }

        if (conectados != s) cout << "Impossible"<<endl;
        else cout << ans << endl;
    }
}