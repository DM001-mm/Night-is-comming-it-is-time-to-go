// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// inline void solve(){
//     int n;cin>>n;
//     vector<int>a(n+1);
//     vector<int>b(n+1);
//     for(int i=1;i<=n;i++) cin>>a[i];
//     for(int i=1;i<=n;i++) cin>>b[i];
//     sort(a.begin()+1,a.end(),less<int>());
//     sort(b.begin()+1,b.end(),less<int>());
//     int p1=1;
//     int p2=1;
//     for(p1=1;p1<=n&&p2<=n;p1++){
//         while(a[p2]<b[p1]&&p2<=n) p2++;
//     }
//     cout<<p1<<endl;
// }
// int main(){
//     int t;
//     for(cin>>t;t;t--){
//         solve();
//     }
//     return 0;
// }
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define int long long
// inline int check(int n,vector<int>& a,vector<int>& b,int x){
// 
// }       
inline void solve(){
    int n;cin>>n;
    vector<int>a(n+1);
    vector<int>b(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>b[i];
    sort(a.begin()+1,a.end(),less<int>());
    sort(b.begin()+1,b.end(),less<int>());
    int p1,p2;
    p1=p2=1;
    while(p1<=n&&p2<=n){
        while(a[p1]<b[p2]&&p1<=n) p1++;
        if(p2<=n) p2++;
    }
    int ans =0;
    vector<int>c(p2);
    for(int i=n;i>=n-p2+1;i--){
        c[n-i]=a[i];
    }
    // for(int i=1;i<)
    // for(int i=){
        // for(int j=){

        // }
    // }
    sort(c.begin(),c.end(),less<int>());
    for(int i=0;i<p2;i++){
        ans=max((p2-i)*c[i],ans);
    }
    cout<<ans<<endl;
}
signed main(){
    int t;
    for(cin>>t;t;t--){
        solve();
    }
    return 0;
}