include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    long long impares = n/2;
    if (n%2!=0)impares++;
    int a1 = 2;
    if(k<=impares){
        a1= 1;
    }
    int an= a1+ (n-1)*2;
    cout<<an<<endl;
    
}