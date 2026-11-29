#include <bits//stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int origem =0;
    vector<vector<pair<int,int>>>g(n);
    while(n--){
        int a,b;
        cin>>a>>b;
        a--;b--;
        g[a].push_back({b,1});
    }
    vector<int>dist(n,INT_MAX);
    dist[origem]=0;
    priority_queue<pair<int,int>, vector<pair<int,int>>greater<pair<int, int>>> pq;
    pq.push({0,origem});

    while(!pq.empty()){
        int d_atual = pq.top().first;
        int u =pq.top().second;
        pq.pop();
        if(d_atual>dist[u])continue;
        for(const auto&aresta: g[u]){
            int v = aresta.first;
            int peso = aresta.second;
            if(dis[u]+peso<dist[v]){
                dist[v]= dist[u]+peso;
                pq.push({dist[v],v});
            }
        }
    }
    cout << "Menores distancias a partir do vertice " << origem << ":\n";
    for (int i = 0; i < num_vertices; ++i) {
        cout << "Para " << i << ": ";
        if (dist[i] == INT_MAX) cout << "Inalcancavel\n";
        else cout << dist[i] << "\n";}
}