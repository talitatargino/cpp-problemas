#include <bits/stdc++.h>
using namespace std;
vector<int>id,sz;
int find(int x){
    return id[x]= (id[x]==x ? x: find(id[x]));
}
int conectados = 1;
void uni(int x, int y){
    x = find(x);
    y = find(y);
    if(x==y)return;
    if(sz[y]>sz[x])swap(x,y);
    id[y]= x;
    sz[x]+= sz[y];
    conectados+=1;
}
int main(){
    int n ,m;
    cin>>n>>m;

    sz= vector<int>(n+1,1);
    id = vector<int>(n+1);
    for(int i =0;i<=n;i++){
        id[i]=i;
    }
    vector<tuple<int,int,int>>g;
    while(m--){
        int a,b,c;
        cin>>a>>b>>c;
        g.emplace_back(c,a,b);
    }
    long long ans =0;
    sort(g.begin(), g.end());
    for (auto [c, a,b]: g){
        if(find(a)!=find(b)){
            uni(a,b);
            ans+=c;
        }
    }
    if(conectados!=n)cout<<"IMPOSSIBLE"<<endl;
    else cout<<ans<<endl;
}