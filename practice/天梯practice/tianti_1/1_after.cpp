#include<iostream>
using namespace std;
int main(){
    long long a= 2026202620262026;
    if(a%4==0){
        cout<<"YES"<<endl;
    }
    a=202620262026;
    if(a%4==0) cout<<"YEs"<<endl;
    long long ans =a/4*2+(a%4>=1?1:0)+(a%4>=3?1:0);
    cout<<ans<<endl;
    return 0;
}