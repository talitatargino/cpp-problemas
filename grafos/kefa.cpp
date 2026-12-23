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

    vector<bool>visitado(n, false);
    vector<long long>soma(n);
    queue<int>fila;
    fila.push(0);
    soma[0]=v[0];
    visitado[0] = true;
    vector<int>dist(n);
    dist[0]=0;
    int distanciaMax = 0;
    while(!fila.empty()){
        int valor = fila.front();
        visitado[valor]=true;
        fila.pop();
        int s;
        if(v[valor]==0){
            s =0;
        }
        else{
            s= soma[valor];
        }

        int distancia = dist[valor];
        for(int a: g[valor]){
            if(!visitado[a]){
                fila.push(a);
            soma[a] = v[a] +s;
            dist[a]= distancia+1;
            if(dist[a]>distanciaMax){
                distanciaMax=dist[a];
            }
            }
        }
    }
    int ans =0;
    int c =0;
    for(int i =0;i<n;i++){
        if(dist[i]==distanciaMax){
            c++;
            if(soma[i]>m)ans++;
        }
    }
    
    cout<<c-ans<<endl;
}