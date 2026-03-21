#include<iostream>
#include<vector>
using namespace std;
#define int long long
inline void solve(){
    int p,q;cin>>p>>q;
    // int c1=p/2;
    // int c2=q/3;
    // cout<<c1<<" "<<c2<<" "<<abs(c1-c2)<<endl;
    // int minn=min(c1,c2);
    // cout<<p-minn*2LL<<" "<<q-minn*3LL<<endl;
    if(p==2&&q==3) cout<<"Bob"<<endl;
    else {
        if(p<2||q<3) cout<<"Alice"<<endl;
        else{
            if(p-2==q-3||p%2==q%3||p%2+2==q%3) cout<<"Bob"<<endl;
            else cout<<"Alice"<<endl;

            // if(p-cnt<3)
        } 
        // int ans =p+q;
        
    }
    
}
signed main(){
    int t;
    for(cin>>t;t;t--){
        solve();
    }
    return 0;
}