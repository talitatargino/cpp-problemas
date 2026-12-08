#include <bits/stdc++.h>
using namespace std;
vector<int>id,sz;
int find(int x){
    return id[x]= (id[x]=x ? x: find(id[x]));
}
void uni(int x , int y){
    x = find(x);
    y = find(y);
    if(x==y)return;
    if(sz[y]<sz[x])swap(x,y);
    id[y] =x;
    sz[x]+= sz[y];
}
int main(){
    int n,m;
    cin>>n>>m;
    while(m--){
        int j ;
        cin>>j;
        if (j==0)continue;
        int p;
        cin>>p;
        for (int i =0;i<p;i++){
            int a;cin>>a;
            uni(p,a);
        }
    }

    for (int i =0;i<n;i++){
        int v = find(i);
        cout<< sz[v]<< (i==n? "\n": " ");
    }
}