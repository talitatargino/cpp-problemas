#include <bits/stdc++.h>
using namespace std;
vector<int> id;
int find(int x){
    return id[x] = (id[x] == x ? x: find(id[x]));
}
void uni(int x, int y){
    x = find(x); y= find(y);
    id[x] = y;
}
int main(){
    int n,m;
    cin>>n>>m;
    id = vector<int>(n + 1);
    for (int i = 0; i <= n; i++) {
        id[i] = i;
    }
    while(m--){
        char c; cin>>c;
        int x; cin>>x;
        x--;
        if(c=='-') uni(x, x+1);
        else cout<< (find(x)==n ? -1: find(x)+1)<<endl;
    }

}