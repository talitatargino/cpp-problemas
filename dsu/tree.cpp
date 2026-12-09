#include <bits/stdc++.h>
using namespace std;

vector<int>id,sz;
int find(int x){
    return id[x]= (id[x]==x ? x : find(x));
}
void uni(int x, int y){
    x = find(x);
    y = find(y);
    if(x==y)return;
    if(sz[y]>sz[x])swap(x,y);
    id[y] = x;
    sz[x]+=sz[y];
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<tuple<int,int,int>>g;
    sz = vector<int>(n+1,1);
    id = vector<int>(n+1);
    for (int i=0;i<=n;i++){
        id[i]=i;
    }
    while(m--){
        int a,b,c;
        cin>>a>>b>>c;
        g.emplace_back(c,a,b);
    }
    long long ans =0;
    sort(g.begin(), g.end());
    for (auto [c,a,b]: g){
        if(find(a)!=find(b)){
            uni(a,b);
            ans+=c;
        }
    }
    cout<<ans<<endl;
}