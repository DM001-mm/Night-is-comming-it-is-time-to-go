#include<iostream>
#include<vector>
using namespace std;
#define int long long
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
int lcm(int a,int b){
    return a/gcd(a,b)*b; //这里爆了
}
inline void solve(){
    int a,b,c,m;cin>>a>>b>>c>>m;
    int ab=lcm(a,b);
    int bc=lcm(b,c);
    int ac=lcm(a,c);
    int abc=lcm(ab,bc);
    // cout<<ab<<" "<<ac<<" "<<bc<<" "<<abc<<endl;
    int ans1,ans2,ans3;
    ans1=ans2=ans3=0LL;
    ans1+=(abc/ab-1)*3+(abc/ac-1)*3LL+2LL+(abc/a-1LL-abc/ab-abc/ac+2LL)*6LL;
    ans2+=(abc/bc+abc/ab-2)*3LL+2LL+(abc/b-1LL-abc/bc-abc/ab+2LL)*6LL;
    ans3+=(abc/ac+abc/bc-2)*3LL+2LL+(abc/c-1LL-abc/bc-abc/ac+2LL)*6LL;
    ans1*=m/abc;
    ans2*=m/abc;
    ans3*=m/abc;
    m%=abc;
    ans1+=m/ab*3LL+m/ac*3LL+(m/a-m/ab-m/ac)*6LL;
    ans2+=m/ab*3LL+m/bc*3LL+(m/b-m/ab-m/bc)*6LL;
    ans3+=m/bc*3LL+m/ac*3LL+(m/c-m/ac-m/bc)*6LL;
    cout<<ans1<<" "<<ans2<<" "<<ans3<<endl;
}   
signed main(){
    int t;
    for(cin>>t;t;t--){
        solve();
    }
    return 0;
}