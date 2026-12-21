#include <bits/stdc++.h>
using namespace std;
int main(){
    int k,n,w;
    cin>>k>>n>>w;
    int soma = k * (w * (w + 1) / 2);
    if(n>=soma){
        cout<<0<<endl;
        return 0;
    }
    cout<<soma-n<<endl;
}