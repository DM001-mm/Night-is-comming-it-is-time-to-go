#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define int long long 
signed main(){
    int n,sum;cin>>n>>sum;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++) a[i]=i;
    for(int i=0;i<n;i++) a[i]=i;
    vector<vector<int>>b(13);
    b[1]={0,1};
    b[2]={0,1,1};
    b[3]={0,1,2,1};
    b[4]={0,1,3,3,1};
    b[5]={0,1,4,6,4,1};
    b[6]={0,1,5,10,10,5,1};
    b[7]={0,1,6,15,20,15,6,1};
    b[8]={0,1,7,21,35,35,21,7,1};
    b[9]={0,1,8,28,56,70,56,28,8,1};
    b[10]={0,1,9,36,84,126,126,84,36,9,1};
    b[12]={0,1,11,55,165,330,462,462,330,165,55,11,1};
    b[11]={0,1,10,45,120,210,252,210,120,45,10,1};
    do{
        long long cnt =0;
        for(int i=1;i<=n;i++){
            cnt+=a[i]*b[n][i];
        }
        if(cnt==sum) break;
    }while(next_permutation(a.begin()+1,a.end()));
    for(int i=1;i<=n;i++) cout<<a[i]<<" ";
    cout<<endl; 
    return 0;
}