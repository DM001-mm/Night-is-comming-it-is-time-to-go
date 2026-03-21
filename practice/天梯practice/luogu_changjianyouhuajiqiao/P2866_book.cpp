#include<iostream>
using namespace std;
#define MAXN 80010
int n,st[MAXN],top=0,h;
long long ans;
int main(){ 
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>h;
        while(top>0&&h>=st[top]) // 这是一个单调递减栈
            top--;
        ans+=top;
        top++;
        st[top]=h;
    }
    cout<<ans<<endl;
    return 0;
}