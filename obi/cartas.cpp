#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v(5);
    bool c= true;
    bool d = true;
    for(int i =0;i<5;i++){
        cin>>v[i];
    }
    while(true){
        for(int i =0;i<4;i++){
            if(v[i]>v[i+1]){
                c= false;
            }
            if(v[i]<v[i+1]){
                d= false;
            }
            if(!c && !d){
                cout<<"N";
                break;
            }
        }
    }
    if(c)cout<<"C"<<endl;
    else cout<<"D"<<endl;
}