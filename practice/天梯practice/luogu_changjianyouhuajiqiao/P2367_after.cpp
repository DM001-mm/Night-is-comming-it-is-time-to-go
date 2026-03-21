#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,p;cin>>n>>p;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    vector<int>b(n+1);
    for(int i=1;i<=n;i++){
        b[i]=a[i]-a[i-1];
    }
    while(p--){
        int l,r,z;cin>>l>>r>>z;
        b[l]+=z;
        b[r+1]-=z;
    }
    for(int i=1;i<=n;i++){
        a[i]=a[i-1]+b[i];
    }
    cout<<*min_element(a.begin()+1,a.end())<<endl;
    return 0;
}