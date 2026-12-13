#include <bits/stdc++.h>
using namespace std;
long long euclides( long long x,long long y){
    if(y>x)swap(x,y);
    long long r = y;
    while(true){
        if(x%y==0)return r;
        else{
            r =x%y;
            x=y;
            y =r;
        }
    }
}
int main(){
    int n;
    cin>>n;
    long long p;cin>>p;
    n--;
    long long mdc = p;
    while(n--){
        long long a ;
        cin>>a;
        long long mdc = euclides(n,a);
        p = a;
    }
    cout<<mdc<<endl;
}