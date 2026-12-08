#include <bits/stdc++.h>
using namespace std;
vector<int>id,sz,mn,mx;
int find(int x){
    return id[x]=(id[x]==x? x: find(id[x]));
}
void uni(int x, int y){
    x = find(x); y=find(y);
    if(x==y)return;
    id[x]=y;
    mn[y] = min(mn[y],mn[x]);
    mx[y] = max(mx[y], mx[x]);
    sz[y] += sz[x];
}
int main(){
    int n,m;
    cin>>n>>m;
    id = vector<int>(n+1);
    mn = vector<int>(n+1);
    mx = vector<int>(n+1);
    sz= vector<int>(n+1,1);
    for (int i =0; i<=n;i++){
        id[i] = i;
        mn[i] = i;
        mx[i] = i;
    }
    while(m--){
        string c;cin>>c;
        if(c=="union"){
            int a ,b;
            cin>>a>>b;
            uni(a,b);
        }
        else{
            int v;cin>>v;
            v = find(v);
            cout<< mn[v]<< " "<<mx[v]<<" "<<sz[v]<<endl;
        } 
    }
}