#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        bool achouA= false;
        long long a = 0, b=0;
        bool achouB = false;
        for (long long i=2;i*i<=n;i++){
            if(n%i==0 && !achouA){
                achouA =true;
                a =i;
                n/=a;
            }
            else if(n%i==0 && !achouB && achouA){
                achouB =true;
                b =i;
                n/=b;
                break;
            }
        }
        if(!achouA || !achouB|| n<=b){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
            cout<<a<< " "<<b<<" "<<n<<" "<<endl;
        }
    }
}