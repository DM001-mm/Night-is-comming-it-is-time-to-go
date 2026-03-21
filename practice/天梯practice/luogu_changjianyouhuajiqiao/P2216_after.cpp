#include<iostream>
#include<vector>
#include<deque>
#include<climits>
using namespace std;
#define int long long
signed main(){
    int n,m,k;cin>>n>>m>>k;
    vector<vector<int>>a(n+1,vector<int>(m+1));
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++)
            cin>>a[i][j];
    vector<vector<int>>rmax(n+1);
    vector<vector<int>>rmin(n+1);
    // vector<vector<int>>cmax(n+1,vector<int>(m+1));
    // vector<vector<int>>cmin(n+1,vector<int>(m+1));
    for(int i=1;i<=n;i++){
        deque<int>q;    
        for(int j=1;j<=m;j++){
            while(q.size()&&q.front()+k<=j) q.pop_front();
            while(q.size()&&a[i][q.back()]<a[i][j]) q.pop_back();
            q.push_back(j);
            if(j>=k) rmax[i].push_back(a[i][q.front()]);
        }
        while(q.size()) q.pop_front();
        for(int j=1;j<=m;j++){
            while(q.size()&&q.front()+k<=j) q.pop_front();
            while(q.size()&&a[i][q.back()]>a[i][j]) q.pop_back();
            q.push_back(j);
            if(j>=k) rmin[i].push_back(a[i][q.front()]);
        }
    }
    // for(int i=1;i<=n;i++){
        
    // }
    // for(auto i:rmax){
    //     for(auto j:i){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }
    // cout<<"=================================================================="<<endl;
    // for(auto i:rmin){
    //     for(auto j:i){
    //         cout<<j<<" ";
    //     }
    //     cout<<endl;
    // }
    // cout<<"++++==============="<<endl;
    // cout<<endl;
    vector<vector<int>>cmax(rmax[1].size());
    vector<vector<int>>cmin(rmin[1].size());
    for(int i=0;i<rmax[1].size();i++){
        deque<int>q;
        for(int j=1;j<=n;j++){
            while(q.size()&&q.front()+k<=j) q.pop_front();
            while(q.size()&&rmax[q.back()][i]<rmax[j][i]) q.pop_back();
            q.push_back(j);
            if(j>=k) cmax[i].push_back(rmax[q.front()][i]);
        }
        while(q.size()) q.pop_back();
        for(int j=1;j<=n;j++){
            while(q.size()&&q.front()+k<=j) q.pop_front();
            while(q.size()&&rmin[q.back()][i]>rmin[j][i]) q.pop_back();
            q.push_back(j);
            if(j>=k) cmin[i].push_back(rmin[q.front()][i]);
        }
    }
    long long ans =LONG_LONG_MAX;
    for(int i=0;i<cmin.size();i++){
        for(int j=0;j<cmin[0].size();j++){
            ans=min(cmax[i][j]-cmin[i][j],ans);
        }
    }
    cout<<ans<<endl;
    return 0;
}