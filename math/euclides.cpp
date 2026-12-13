#include <bits/stdc++.h>
using namespace std;

long long euclides(long long a, long long b){

    if(a<b)swap(a,b);
    long long r = b ;
    while(true){
        if( a%b ==0)return r;
        r = a%b;
        a =b;
        b = r;
    }
}
long long conta_divisores(long long a){
    if (a == 1) return 1;
    long long out = 2;
    long long i =2;
    while(i*i<= a){
        if(a%i==0){
            if(i*i==a)out++;
            else out+=2;
        }
        i++;
    }
    return out;
}
int main(){
    // Otimização essencial para ler 4 * 10^5 números rápido
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    cin>>n;
    long long p;
    cin>>p;
    n--;
    long long mdc = p;
    while(n--){
        long long a;
        cin>>a;
        mdc = euclides(p,a);
        p = mdc;
    }
    cout<<conta_divisores(mdc)<<endl;
}