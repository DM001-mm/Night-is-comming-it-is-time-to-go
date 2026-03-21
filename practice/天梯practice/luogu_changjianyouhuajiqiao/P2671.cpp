#include<iostream>
#include<vector>
using namespace std;
#define mode 10007
int main(){
    int n,m;cin>>n>>m;
    vector<int>num(n+1);
    vector<int>col(n+1);
    for(int i=1;i<=n;i++) cin>>num[i];
    for(int i=1;i<=n;i++) cin>>col[i];
    
    return 0;
}