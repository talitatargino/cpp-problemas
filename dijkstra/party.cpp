#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        int a;cin>>a;
        if(a!=-1)a--;
        g[i]=a;
    }
    int max_grupos = 0;
    for (int i=0;i<n;i++){
        int atual =i;
        int conta =0;
        while(atual!=-1){
            conta++;
            atual = g[atual];
        }
        max_grupos= max(max_grupos,conta);
    }
    cout<<max_grupos<<endl;
}