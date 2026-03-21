#include<iostream>
#include<stack>
using namespace std;
#define int long long
const int N =8e4+10;
signed main(){
    int n;cin>>n;
    long long ans =0;
    int top=0;
    int st[N];
    int h;
    for(int i=1;i<=n;i++){
        cin>>h;
        while(top>0&&h>=st[top]) top--;
        ans+=top;
        top++;
        st[top]=h;
    }
    cout<<ans<<endl;
    return 0;
}