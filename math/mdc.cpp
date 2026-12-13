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
    long long mdc;cin>>mdc;
    n--;
    vector<long long>v;
    while(n--){
        long long a ;
        cin>>a;
        mdc = euclides(mdc,a);
        v.push_back(mdc);
    }
    long long mx = *max_element(v.begin(),v.end());
    cout<<mx<<endl;
}