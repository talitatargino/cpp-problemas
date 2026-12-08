#include <bits/stdc++.h>
using namespace std;
vector<int>id;
int find(int x){
    return id[x]=(id[x]==x? x: find(id[x]));
}
void uni(int x, int y){
    x = find(x); y=find(y);
    if(x==y)return;
    id[x]=y;
}
int main(){
    int n,m;
    cin>>n>>m;
    id = vector<int>(n+1);
    for (int i =0; i<=n;i++){
        id[i]=i;
    }
    while(m--){
        string c;cin>>c;
        int a ,b;
        cin>>a>>b;
        if(c=="union")uni(a,b);
        else{
            cout<<((find(a)==find(b))?"YES": "NO")<<endl;
        }
    
        
    }
}