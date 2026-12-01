#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> filhos;
vector<int> somas;

void dfs(int vertice, int num) {
    somas[vertice]+=10;
    for (int v : filhos[vertice]) {
        dfs(v, num); 
    }
}

int main() {
    int n;
    cin >> n;

    filhos.resize(n);
    subordinado.resize(n, 0);

    for (int i = 1; i < n; i++) {
        int chefe;
        cin >> chefe;
        chefe--; 
        filhos[chefe].push_back(i); 
    }

    dfs(0); 

    for (int i = 0; i < n; i++) {
        cout << subordinado[i];
        if(i!=n-1)cout<<" ";
    }
    return 0;
}