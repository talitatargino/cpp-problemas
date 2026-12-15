#include <bits/stdc++.h>
using namespace std;
int main(){
    int k,n,w;
    cin>>k>>n>>w;
    int termo_atual = k;
    int soma = 0;
    for (int i = 0; i <w; i++) {
        soma += termo_atual;
        termo_atual *= 2;
    }
    cout<<soma-n<<endl;
}