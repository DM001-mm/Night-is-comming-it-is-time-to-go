#include<iostream>
#include<vector>
#include<climits>
using namespace std;
#define int long long 
signed main(){
    int n;cin>>n;
    vector<vector<int>>a(n+1,vector<int>(n+1));
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            cin>>a[i][j];
    vector<vector<int>>pre(n+1,vector<int>(n+1,0));
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)   
            pre[i][j]=pre[i][j-1]+pre[i-1][j]-pre[i-1][j-1]+a[i][j];
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         cout<<pre[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    // cout<<endl;
    long long ans =LONG_LONG_MIN;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            for(int ii=i;ii<=n;ii++){
                for(int jj=j;jj<=n;jj++){
                    ans=max(ans,pre[ii][jj]-pre[ii][j-1]-pre[i-1][jj]+pre[i-1][j-1]);
                }
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}