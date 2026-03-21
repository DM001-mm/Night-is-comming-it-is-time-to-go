#include<iostream>
#include<map>
#include<vector>
using namespace std;
#define int long long 
int f(const vector<int>& a,int k){
    map<int,int>mp;
    int r=1;
    int l=1;
    // for(int i=1;i<=n;i++){

    // }
    int n=(int)a.size();
    while(r<=n&&mp.size()<k){
        mp[a[r]]++;
        r++;
    }
    if(r>n) return -1;
    r--;
    int ans =r-l+1;
    while(r<=n){
        while(mp[a[l]]>1){
            mp[a[l]]--;
            l++;
        }
        if(mp.size()==k) ans=min(ans,r-l+1);
        mp[a[r++]]++;
    }
    return ans ;
}
signed main(){
    int n,m,k;cin>>n>>k>>m;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    while(m--){
        int op;cin>>op;
        if(op==1){
            int p,v;
            cin>>p>>v;
            a[p]=v;
        }else{
            cout<<f(a,k)<<endl;
        }
    }
    return 0;
}