#include <bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin>>a;

    if(a<=1){
        cout<<a;
        return 0;
    }
    int i =1;
    int ans =2;
    while(i*i<=a){
        if(a%i==0){
            if(i*i==a)ans++;
            else ans +=2;
        }
    }
    cout<<ans<<endl;
    return 0;
}