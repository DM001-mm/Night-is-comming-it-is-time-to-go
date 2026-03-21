#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define int long long
signed main(){
    int n;cin>>n;
    vector<int>a(n+1);
    vector<int>dp(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    dp[1]=a[1];
    for(int i=2;i<=n;i++){
        dp[i]=max(dp[i-1]+a[i],a[i]);
    }
    cout<<*max_element(dp.begin()+1,dp.end())<<endl;
    return 0;
}