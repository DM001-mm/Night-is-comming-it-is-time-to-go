#include<iostream>
using namespace std;
#define mode 99878343
#define int long long 
// int gcd(int a,int b){  // 这个函数有问题
    // return a%b==0?b:gcd(b,a%b);
// }
int gcd(int a,int b){
    return b==0?a:gcd(a,a%b);
}
/*
int gcd(int a,int b){
    while(b){
        int t=a%b;
        a=b;
        b=t;#include<iostream>
using namespace std;
#define mode 99878343
#define int long long 
int gcd(int a,int b){
    return a%b==0?b:gcd(b,a%b);
}
int lcm(int a,int b){
    return a/gcd(a,b)*b;
}
signed main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;cin>>a>>b;
        cout<<gcd(a,b)<<endl;
    }
    return 0;
}
    }
    return a;
}
*/
int lcm(int a,int b){
    return a/gcd(a,b)*b;
}
signed main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;cin>>a>>b;
        cout<<gcd(a,b)<<endl;
    }
    return 0;
}