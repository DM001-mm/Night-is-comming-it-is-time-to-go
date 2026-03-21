#include<iostream>
using namespace std;
#define int long long 
int exgcd(int a,int b,int& x,int &y){
    if(b==0){
        x=1;
        y=0;
        return a;
    }
    int d=exgcd(b,a%b,y,x);
    y-=a/b*x;
    return d;

}
signed main(){
    int a,b,x,y;
    cin>>a>>b;
    int ab_gcd = exgcd(a,b,x,y);
    cout<<a<<" "<<b<<" "<<x<<" "<<y<<endl;
    cout<<ab_gcd<<endl;
    return 0;
}