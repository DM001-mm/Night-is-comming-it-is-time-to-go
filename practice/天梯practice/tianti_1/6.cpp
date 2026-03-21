#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<set>
using namespace std;
#define int long long 

signed main(){
    int n,m;cin>>n>>m;
    vector<int>a(n+1);
    vector<int>b(m+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=m;i++) cin>>b[i];
    sort(a.begin()+1,a.end());
    sort(b.begin()+1,b.end());
    if(n==m){
        long long ans =LONG_LONG_MAX;
        for(int i=1;i<=n;i++){
            ans=min(ans,abs(a[i]-b[i]));
        }
        cout<<ans<<endl;
        return 0;
    }
    if(n>m){
        swap(a,b);
        swap(n,m);
    }
    int ans =LONG_LONG_MAX;
    multiset<int>s;
    for(int i=1;i<=m;i++) s.insert(b[i]);
    //策略1:
    int ans1=LONG_LONG_MIN;
    for(int i=1;i<=n;i++){
        auto p1=s.lower_bound(a[i]);
        // auto p1=lower_bound(b.begin()+1,b.end(),a[i]);
        ans=max(ans,abs(a[i]-*p1));
        s.erase(p1);        
    }
    cout<<ans<<endl;
    //策略2
    // s.clear();
    // for(int i=1;i<=m;i++){
    //     s.insert(b[i]);        
    // }
    // int ans2=LONG_LONG_MIN;
    // for(int i=1;i<=n;i++){
    //     // auto p1=lower_bound(b.begin()+1,b.end(),a[i];
    //     auto p1=s.lower_bound(a[i]);
    //     auto p2=p1-1;
        
    //     // ans=(ans,abs())
    // }
    // int maxn=max(*max_element(a.begin()+1,a.end()),*max_element(b.begin()+1,b.end()));
    // int minn=min(*min_element(a.begin()+1,a.end()),*min_element(b.begin()+1,b.end()));
    // int r=maxn-minn;
    // int l=0;
    
    return 0;
}