#include <bits/stdc++.h>
using namespace std;
vector<int>id,sz;
int ans = 1;
int find(int x){
    return id[x] = (id[x]==x ? x: find(id[x]));
}
void uni(int x, int y){
    x = find(x);
    y = find(y);
    if (x==y)return;
    if(y>x)swap(x,y);
    id[y] = x;
    sz[x]+=sz[y];
    ans = max(ans, sz[x]);
}
int main(){
    int n,m;
    cin>>n>>m;
    id = vector<int>(n+1);
    sz = vector<int>(n+1, 1);
    for (int i=0;i<=n;i++){
        id[i] = i;
    }

    while(m--){
        int a, b; 
        cin>>a>>b;
        uni(a,b);
    }
   cout<<ans<<endl;
}