#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m,q;
    cin>>n>>m>>q;
    vector<vector<pair<int, long long>>>g(n);
    while(m--){
        int a,b,
        long long c;
        cin>>a>>b>>c;
        a--;
        b--;
        g[a].push_back({b,c});
        g[b].push_back({a,c});
    }
    vector<long long>dist(n,LLONG_MAX);
    dist[0]=0;
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    pq.push({0,0});
    while(!pq.empty()){
        long long distancia_atual = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if(dist[u]<distancia_atual)continue;
        for(const auto&tam: g[u]){
            int cidade = tam.first;
            long long d = tam.second;
            if(distancia_atual+d<dist[u]){
                dist[u]= distancia_atual+d;
                pq.push({dist[u],cidade});
            }
        }
    }
    for(int i =0;i<n;i++){
        if(dist[i]==LLONG_MAX){
            cout<<-1<<endl;
        }
        else{
            cout<<dist[i]<<endl;
        }
    }

}