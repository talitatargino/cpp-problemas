#include <bits/stdc++.h>
using namespace std;
int main(){
    int v;
    cin>>v;
    int ans = 1;
    int d =2;
    int num =v;
    while(d<v){
        int conta=0;
        if(num%d==0){
            num/=d;
            conta++;
        }
        else{
            if(conta>0){
                ans*=(conta+1);
                d++;
            }
        }
        if(num==1)break;
    }
    cout<<ans<<endl;
}