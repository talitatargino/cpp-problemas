#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m,x;
    cin>>n>>m>>x;
    vector<vector<pair<int,long long>>>g(n);
    while(m--){
        int a,b,c;
        cin>>a>>b>>c;
        a--;
        b--;
        g[b].push_back({a,c});
        g[a].push_back({b,c});
    }
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>>pq;
    pq.push({0,0});
    vector<long long> dist(n, LLONG_MAX);
    dist[0]=0;
    vector<int>amg(x+2);
    amg[0]=0;
    amg[n+1]= n;
    for (int i=1;i<=n;i++){
        cin>>amg[i];
    }
    vector<int> pai(n, -1);
    pai[0]=-1;
    while(!pq.empty()){
        long long peso = pq.top().first;
        int vertice = pq.top().second;
        pq.pop();
        if(dist[vertice]<peso)continue;
        for(const auto &d: g[vertice]){
            int vertice_atual = d.first;
            long long peso_atual = d.second;
            if(peso+peso_atual<dist[vertice_atual]){
                dist[vertice_atual]= peso+peso_atual;
                pai[vertice_atual] = vertice;
                pq.push({dist[vertice_atual], vertice_atual});
            }
        }
    }
}