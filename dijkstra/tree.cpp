#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>g(n);
    if(m!=n-1){
        cout<<"NO";
        return 0;
    }
    while(m--){
        int a,b;
        cin>>a>>b;
        a--;b--;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    queue<int>fila;
    fila.push(0);
    vector<bool>vis(n,false);
    vis[0]=true;
    while(!fila.empty()){
        int topo = fila.front();
        fila.pop();
        for(int v: g[topo]){
            if(!vis[v]){
                vis[v]=true;
                fila.push(v);
            }
        }
    }
    for (bool x: vis){
        if(!x){
            cout<<"NO"<<endl;
            return 0;
        }
    }
    cout<<"YES"<<endl;
}