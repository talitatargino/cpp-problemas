#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>casas(n);
    int indice_atual = 0;
    int ans =0;
    for(int i =0;i<n;i++){
        cin>>casas[i];
    }
    for(int i =0;i<m;i++){
        int alvo;
        cin>>alvo;
        int indice_alvo = int(lower_bound(casas.begin(),casas.end(), alvo)- casas.begin());
        ans += abs(indice_atual-indice_alvo);
        indice_atual = indice_alvo;
    }
    cout<<ans<<endl;
    }
