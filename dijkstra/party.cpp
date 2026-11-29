#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>g(n);
    for(int i=0;i<n;i++){
        cin>>g[i];
    }
    int max_grupos = 0;
    for (int i=0;i<n;i++){
        int atual =i;
        int conta =0;
        while(a!=-1){
            conta++;
            atual = p[atual];
        }
        max_grupos= max(max_grupos,conta);
    }
    cout<<max_grupos<<endl;
}