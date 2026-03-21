#include<iostream>
#include<vector>
using namespace std;
#define int long long 
signed main(){
    int n,m;cin>>n>>m;
    vector<vector<int>>a(n+2,vector<int>(n+2));
    while(m--){
        int x1,y1,x2,y2;cin>>x1>>y1>>x2>>y2;
        a[x1][y1]++;
        a[x1][y2+1]--;
        a[x2+1][y1]--;
        a[x2+1][y2+1]++;
    }
    vector<vector<int>>dp(n+1,vector<int>(n+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            dp[i][j]=dp[i-1][j]+dp[i][j-1]-dp[i-1][j-1]+a[i][j];
        }
    }
    long long ans =0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            ans+=dp[i][j]^(i+j);
        }
    }
    cout<<ans<<endl;
    return 0;
}