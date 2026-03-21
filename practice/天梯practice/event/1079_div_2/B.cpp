#include<iostream>
#include<vector>
#include<map>
using namespace std;
inline void solve(){
    int n;cin>>n;
    vector<int>p(n+1);
    vector<int>a(n+1);
    map<int,int>mp;
    for(int i=1;i<=n;i++){
        cin>>p[i];
        mp[p[i]]=i;
    }
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        a[i]=mp[a[i]];
    }
    // for(int i=1;i<=n;i++) cout<<a[i]<<" ";
    // cout<<endl;
    int flag=0;
    for(int i=1;i<=n;i++){
        if(a[i]<a[i-1]) flag=1; 
    }
    if(flag) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;
}
int main(){
    int t;
    for(cin>>t;t;--t){
        solve();
    }
    return 0;
}