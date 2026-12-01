#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,long long>>>g(n);
    while(m--){
        int a,b,c;
        cin>>a>>b>>c;
        a--;b--;
        g[a].push_back({b,c});
        g[b].push_back({a,c});
    }
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>>pq;
    pq.push({0,0});
    vector<long long> dist(n, LLONG_MAX);
    dist[0]=0;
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
    if(dist[n-1]== LLONG_MAX){
            cout<<-1;
            return 0;
    }
    vector<int> caminho;
    for (int atual=n-1;atual!=-1;atual=pai[atual]) {
        caminho.push_back(atual);
    }

    reverse(caminho.begin(), caminho.end());

    for (int i = 0; i < caminho.size(); i++) {
        cout << caminho[i]+1;
        if(i!=caminho.size()-1)cout<<" ";
    }
    cout << "\n";

    return 0;
    
}