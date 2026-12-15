#include <bits/stdc++.h>
using namespace std;
const int MAX = 1000000+1;
int main(){
    int t;cin>>t;
    vector<int>f(MAX,0);
    int max_x =0;
    while(t--){
        int n;cin>>n;
        f[n]++;
        if(n>max_x){
            max_x = n;
        }
    }
    for(int i = max_x;i>=1;i--){
        int m =0;
        for (int j = i; j<=max_x;j+=i){
            m+=f[j];
            if(m>=2){\
                cout<<i<<endl;
                return 0;
            }
        }
    }
}