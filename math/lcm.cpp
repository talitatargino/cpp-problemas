#include <bits/stdc++.h>
using namespace std;
int main(){
    long long a;
    cin>>a;

    if(a<=1){
        cout<<a;
        return 0;
    }
    long long i =2;
    long long ans =2;
    while(i*i<=a){
        if(a%i==0){
            if(i*i==a)ans++;
            else ans +=2;
        }
        i++;
    }
    cout<<ans<<endl;
    return 0;
}