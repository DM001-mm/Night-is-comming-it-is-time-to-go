// 单调队列的做法
#include<iostream>
using namespace std;
#define MAXN 10000010
int a[MAXN],q[MAXN];
int n,k;
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++) cin>>a[i];
    int head=0,tail=0;
    for(int i=1;i<=n;i++){
        while(head<tail&&q[head]+k<=i) head++; //这是在先搞到k个数
        while(head<tail&&a[q[tail-1]]<a[i]) tail--;
        q[tail]=i;
        tail++;
        if(i>=k){
            cout<<a[q[head]]<<endl;
        }
    }
    return 0;
}