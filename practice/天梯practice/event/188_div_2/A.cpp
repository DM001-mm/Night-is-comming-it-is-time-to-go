#include<iostream>
#include<vector>
using namespace std;
inline void solve(){
    int n;cin>>n;
    vector<char>a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    int ans =0;
    for(ans;a[ans]=='R'&&ans<n;ans++);
    cout<<ans+1<<endl;
    return ;
}
int main(){
    int t;
    for(cin>>t;t;--t){
        solve();
    }
    return 0;
}