#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n==1){
    cout<<0;
    return 0;}
    vector<bool>primo(n+1,true);
    primo[0]= false;
    if(n>=1)primo[1]=false;
    for(long long p =2; p*p<=n;p++){
        if(primo[p])
        for (long long m =p*p;m<=n;m+=p){
            primo[m]=false;
        }
    }
    int ans = 0;
    int i = 2;
    while(i<=n){
        int conta =0;
        for (int j =1;j<=i;j++){
            if(primo[j] && i%j==0)conta++;
        }
        i++;
        if(conta==2)ans++;
    }
    cout<<ans<<endl;
}