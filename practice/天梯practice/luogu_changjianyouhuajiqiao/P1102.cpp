#include<iostream>
#include<vector>
#include<map>
#include<set>
using namespace std;
#define int long long
signed main(){
    int n,c;cin>>n>>c;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    map<int,int>mp;
    set<int>s;
    for(int i=1;i<=n;i++) mp[a[i]]++,s.insert(a[i]);
    int ans =0;
    for(int i:s){
        ans+=mp[i]*mp[i+c];
    }
    cout<<ans<<endl;
    return 0;
}