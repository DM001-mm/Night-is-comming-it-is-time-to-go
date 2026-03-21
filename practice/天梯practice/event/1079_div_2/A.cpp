#include<iostream>
#include<vector>
using namespace std;
#define int long long
int f(int x){
    int ans =0;
    while(x){
        ans+=x%10;
        x/=10;
    }
    return ans ;
}
inline void solve(){
    int x;cin>>x;
    int flag=0;
    for(int i=1;i<=72;i++){
        if(x+i-f(x+i)==x) flag=1;
    }
    if(flag) cout<<10<<endl;
    else cout<<0<<endl;
} 
signed main(){
    int t;
    for(cin>>t;t;t--){
        solve();
    }
    return 0;
}