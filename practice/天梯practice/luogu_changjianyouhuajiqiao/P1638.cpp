#include<iostream>
#include<vector>
#include<map>
#include<climits>
#include<set>
using namespace std;
#define int long long
signed main(){
    int n,m;cin>>n>>m;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    map<int,int>mp;
    // for(int i=1;i<=n;i++) mp[a[i]]++;
    int minn=INT_MAX;
    int l=1;
    int r=1;
    for(r;mp.size()<m&&r<=n;r++){
        // cout<<r<<" "<<a[r]<<endl;
        mp[a[r]]++;
    }
    r--;
    // cout<<mp[1]<<endl;
    // cout<<r<<" "<<l<<endl;
    // set<int>s;
    // cout<<"MAP VALUES :::::::::::::::::::::::::::::::::::::::::::::::"<<endl;
    // for(auto [i,j]:mp){
    //     cout<<i<<" "<<j<<endl;
    // }
    // for(r;s.size()<m&&r<=n;r++){
        // s.insert(a[r]);
    // }
    // for(r;mp.size()!=m&&r<=n;r++);
    int ans1,ans2;
    ans1=ans2=-1;
    while(r<=n){
        while(mp[a[l]]>1){
            mp[a[l]]--;
            l++;
        }
        if(r-l+1<minn){
            minn=min(r-l+1,minn);
            ans1=l;
            ans2=r;
        }
        r++;
        mp[a[r]]++;
    }
    cout<<ans1<<" "<<ans2<<endl;
    return 0;
}