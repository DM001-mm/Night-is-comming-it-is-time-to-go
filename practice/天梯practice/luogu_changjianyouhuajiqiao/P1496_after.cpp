#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;
#define int long long
typedef struct node{
    int l,r;
    node(int l=0,int r=0):l(l),r(r){}
}node;
signed main(){
    int n;cin>>n;
    vector<node>a(n+1);
    vector<int>c(1,0);
    for(int i=1;i<=n;i++){
        int l,r;cin>>l>>r;
        a[i]=node(l,r);
        c.push_back(l);
        c.push_back(r);
    }
    sort(c.begin()+1,c.end());
    vector<int>d(1,0);
    for(int i=1;i<c.size();i++){  
        if(c[i]!=c[i-1]||i==1) d.push_back(c[i]);
    }
    map<int,int>mp;
    for(int i=1;i<c.size();i++){
        mp[c[i]]=i;
    }
    for(int i=1;i<=n;i++){
        a[i].l=mp[a[i].l];
        a[i].r=mp[a[i].r];
    }
    vector<int>dp(c.size()+1);
    
    // for(int i=1;i<=n;i++){

    // }
    // for(int i=1;i<=n;i++){

    // }
    return 0;
}