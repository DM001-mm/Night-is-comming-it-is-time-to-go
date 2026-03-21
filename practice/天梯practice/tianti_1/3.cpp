#include<iostream>
#include<map>
#include<vector>
#include<queue>
#include<climits>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    map<int,int>mp;
    map<int,int>mmp;
    vector<int>dp(n+1,0);
    for(int i=1;i<=n;i++){
        if(mp.find(a[i])==mp.end()) mmp[a[i]]=i;
        mp[a[i]]++;
        dp[i]=mp[a[i]];
    }
    // cout<<"dp::::::"<<endl;
    // for(int i=1;i<=n;i++) cout<<dp[i]<<" ";
    // cout<<endl;
    // cout<<"end"<<endl;
    // for(int i=1;i<=n;i++){
    //     cout<<mmp[a[i]]<<" ";
    // }
    // cout<<endl;
    vector<int>ans(n+1);
    ans[1]=1;
    int pre=0;// 最符合条件的天气的编号
    int maxn=INT_MIN;
    for(int i=1;i<=n;i++){
        if(ans[i]==a[i]) ans[i+1]=a[i];
        else{
            if(maxn<=dp[i]){
                if(maxn!=dp[i]){
                    pre=a[i];
                    maxn=max(dp[i],maxn);
                }else {
                    if(mmp[pre]<mmp[a[i]]) pre=a[i];
                }
            }
            ans[i+1]=pre;
        }
    }
    long long res =0;
    for(int i=1;i<=n;i++){
        if(ans[i]==a[i]) res++;
    } 
    cout<<res<<endl;
    // for(int i=1;i<=n;i++){
    //     cout<<ans[i]<<" ";
    // }
    // cout<<endl;
    // int pre=0;
    // int maxn=INT_MIN;
    // for(int i=1;i<=n;i++){
    //     if(maxn<=dp[i]){
    //         maxn=max(maxn,dp[i]);
    //         if(maxn==dp[i]){
    //             if(mmp[a[i]]>mmp[pre]) pre=a[i];
    //         }else{
    //             pre=a[i];
    //         }
    //     }
    //     ans[i+1]=pre;
    // }
    // for(int i=1;i<=n;i++){
    //     cout<<ans[i]<<" ";
    // }
    // cout<<endl;
    return 0;
}