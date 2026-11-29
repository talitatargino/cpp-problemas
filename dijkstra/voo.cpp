#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,long long>>>g(n);
    while(m--){
        int a,b;
        long long c;
        cin>>a>>b>>c;
        a--;b--;
        g[a].push_back({b,c});
    }
    vector<long long>dist(n,LLONG_MAX);
    dist[0]=0;
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;

    pq.push({0,0});

    while(!pq.empty()){
        long long d_atual = pq.top().first;
        int u =pq.top().second;
        pq.pop();
        if(d_atual>dist[u])continue;
        for(const auto&voo: g[u]){
            int v = voo.first;
            long long  peso = voo.second;
            if(dist[u] + peso <dist[v]){
                dist[v]= dist[u]+peso;
                pq.push({dist[v],v});
            }
        }
    }
    
    for (int i = 0; i < n; ++i) {
        cout<<dist[i];
        if(i!=n-1){
            cout<<" ";
        }}
}