// #include<iostream>
// #include<map>
// #include<vector>
// using namespace std;
// #define int long long 
// int n,k;
// int ans1,ans2;
// inline int f(const vector<int>& a){
//     map<int,int>mp;
//     ans1=LONG_LONG_MAX;
//     ans2=0;
//     int r=1;
//     int l=1;
//     while(r<=n&&mp.size()<k){
//         mp[a[r++]]++;
//     }
//     ans1=r;
//     if(r>n) return -1;
//     r--;
//     // long long ans = LONG_LONG_MAX;
//     while(r<=n){
//         while(mp.find(a[l])!=mp.end()&&mp[a[l]]>1){
//             mp[a[l]]--;
//             l++;
//         }
//         if(mp.size()==k){
//             if(ans1>r-l+1){
//                 ans1=r-l+1;
//                 ans2=l;
//             }
//             // ans1=min(ans1,r-l+1);
//         }
//         if(ans1==k) return ans1;
//         mp[a[r++]]++;
//     }
//     return ans1 ;
// }
// signed main(){
//     cin>>n>>k;
//     vector<int>a(n+1);
//     for(int i=1;i<=n;i++) cin>>a[i];
//     // for(int i=1;)
//     f(a);
//     cout<<ans1<<" "<<ans2<<endl;
//     return 0;
// }
#include<iostream>
#include<climits>
#include<map>
#include<climits>
#include<set>
#include<vector>
using namespace std;
#define int long long
int n,m,k;
vector<int>a;
inline int f() {
    map<int, int> mp;
    int l = 1, ans = LONG_LONG_MAX;
    for (int r = 1; r <= n; ++r) {
        mp[a[r]]++;
        while (mp.size() == k) {
            ans = min(ans, r - l + 1);
            if (--mp[a[l]] == 0) mp.erase(a[l]);
            ++l;
        }
    }
    return ans == LONG_LONG_MAX ? -1 : ans;
}
signed main(){
    cin>>n>>k>>m;
    a.resize(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    while(m--){
        int op;cin>>op;
        if(op==1){
            int p,v;cin>>p>>v;
            a[p]=v;
        }else {
            cout<<f()<<endl;
        }
    }
    // for(int i=1;i<=n;i++) cin>>a[i];
    
    return 0;
}