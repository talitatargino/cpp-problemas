#include <bits/stdc++.h>
using namespace std;

int euclides(int a, int b){
    int r = 0;
    if(a<b)swap(a,b);
    while(true){
        if( a%b ==0)return r;
        r = a%b;
        a =b;
        b = r;
    }
}
int main(){
    int n;
    cin>>n;
    int p;
    cin>>p;
    n--;
    int mdc = p;
    while(n--){
        int a;
        cin>>a;
        mdc = euclides(p , a );
        p = mdc;
    }
    cout<<mdc<<endl;
}