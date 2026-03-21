#include<iostream>
#include<vector>
#include<stack>
using namespace std;
#define int long long 
inline void solve(){
    int n;cin>>n;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    vector<int>b(n+1,0);
    vector<int>c;
    for(int i=1;i<=n;i++){
        if(b[i]) continue ;
        int cnt =1;
        while(i+cnt<=n&&a[i+cnt]<a[i]){
            b[i+cnt]=1;
            cnt++;
        } 
        c.push_back(cnt);        
    }
    int ans =0;
    vector<int>bb(c.size());
    for(int i=0;i<c.size();i++){
        if(bb[i]) continue ;
        int cnt =0;
        while(i+cnt<c.size()&&c[i]>c[i+cnt]){
            bb[i+cnt]=1;
            cnt++;
        }
        ans++;
    }
    cout<<ans<<endl;
    return ;
}
signed main(){
    int t;
    for(cin>>t;t;t--){
        solve();
    }
    return 0;
}