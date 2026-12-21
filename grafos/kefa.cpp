#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>v(n);
    for(int i =0;i<n;i++){
        cin>>v[i];
    }
    vector<vector<int>>g(n);
    for(int i =0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        a--;b--;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    vector<int>soma(n);
    queue<int>fila;
    fila.push(0);
    soma[0]=v[0];
    vector<int>dist(n);
    dist[0]=0;

    int distanciaMax = 0;
    while(!fila.empty()){
        int valor = fila.front();
        fila.pop();
        int soma = soma [valor];
        int distancia = dist[valor];
        for(int v: g[valor]){
            fila.push(v);
            soma[v] = v[n]+soma;
            dist[v]= distancia+1;
            if(dist[v]>distanciaMax){
                distanciaMax=dist[v];
            }
        }
    }
    int ans =0;
    for(int i =0;i<n;i++){
        if(dist[i]==distanciaMax){
            if(soma[i]>=m)ans++;
        }
    }
    cout<<ans<<endl;
}