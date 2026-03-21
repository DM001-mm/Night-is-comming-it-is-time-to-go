#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,m;cin>>n>>m;
    vector<vector<char>>a(n+1,vector<char>(m+1));
    vector<vector<int>>h(n+1,vector<int>(m+1));
    vector<vector<int>>l(n+1,vector<int>(m+1));
    vector<vector<int>>r(n+1,vector<int>(m+1));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
            h[i][j]=1;
            r[i][j]=l[i][j]=j;
        }
        for(int j=2;j<=m;j++)
            if(a[i][j]=='F'&&a[i][j-1]=='F') l[i][j]=l[i][j-1];
        for(int j=m-1;j>0;j--)
            if(a[i][j]=='F'&&a[i][j+1]=='F')  r[i][j]=r[i][j+1];
    }
    long long ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i][j]=='F'){
                if(a[i-1][j]=='F'){
                    h[i][j]=h[i-1][j]+1;
                    if(l[i][j]<l[i-1][j])l[i][j]=l[i-1][j];
                    if(r[i][j]>r[i-1][j])r[i][j]=r[i-1][j];
                }
                ans=max(ans,static_cast<long long>(h[i][j]*(r[i][j]-l[i][j]+1)));
            }
        }
    }
    cout<<3*ans<<endl;
    return 0;
}