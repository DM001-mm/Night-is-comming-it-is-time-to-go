#include<iostream>
#include<vector>
#include<stack>
using namespace std;
#define int long long 
signed main(){
    int n,m;cin>>n>>m;
    vector<vector<int>>h(n+1,vector<int>(m+1,0));
    vector<vector<char>>a(n+1,vector<char>(m+1));
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
            h[i][j]=(a[i][j]=='.'?h[i-1][j]+1:0);
        }
    vector<vector<int>>r(n+1,vector<int>(m+1));
    vector<vector<int>>l(n+1,vector<int>(m+1));
    // vector<int>st;
    stack<int>st;
    for(int i=1;i<=n;i++){
        // int top=0;
        for(int j=1;j<=m;j++){
            // while()
            while(st.size()&&h[i][st.top()]>h[i][j]){
                r[i][st.top()]=j;
                st.pop();
            }
            st.push(j);
        }
        while(st.size()){
            r[i][st.top()]=m+1;
            st.pop();
        }
        for(int j=m;j>=1;j--){
            while(st.size()&&h[i][st.top()]>=h[i][j]){
                l[i][st.top()]=j;
                st.pop();
            }
            st.push(j);
        }
        while(st.size()){
            l[i][st.top()]=0;
            st.pop();
        }
    }
    long long ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            ans+=(j-l[i][j])*(r[i][j]-j)*h[i][j];
        }
    }
    cout<<ans<<endl;
    return 0;
}