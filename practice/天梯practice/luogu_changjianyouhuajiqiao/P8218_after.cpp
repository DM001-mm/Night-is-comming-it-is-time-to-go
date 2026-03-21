#include<iostream>
#include<vector>
using namespace std;
#define int long long
signed main(){
    int n;cin>>n;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    vector<int>pre(n+1);
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    int m;cin>>m;
    while(m--){
        int l,r;
        cin>>l>>r;
        cout<<pre[r]-pre[l-1]<<endl;
    }
    return 0;
}