#include<iostream>
#include<vector>
#include<map>
using namespace std;
#define int long long 
typedef struct node{
    char ch ;
    int cnt ;
    node(char ch=0,int cnt=0):ch(ch),cnt(cnt){}
}node;
signed main(){
    string s;cin>>s;
    int flag=0;
    for(int i=0;i<s.length();i++){
        if(s[i]==s[i-1]) flag=1;
    }
    if(!flag){
        cout<<0<<endl;
        return 0;
    }
    int c0,c1,c2;c0=c1=c2=0;

    for(int i=0;i<s.length();i++){
        if(s[i]=='0') c0++;
        else if(s[i]=='1') c1++;
        else c2++;
    }
    int n=(int)s.length();
    int maxn=max(c0,max(c1,c2));
    if(maxn>(n+1LL)/2){
        cout<<-1<<endl;
        return 0;
    }
    if(maxn==(n+1LL)/2){
        vector<int>ct1,ct2,ct3;
        // for(int i=1;i<=n;i++){

        // }
        for(int i=0;i<s.length();i++){
            if(s[i]=='0') ct1.push_back(i);
            else if(s[i]=='1') ct2.push_back(i);
            else ct3.push_back(i);
        }
        if(ct2.size()<ct3.size()) swap(ct2,ct3);
        if(ct1.size()<ct2.size()) swap(ct1,ct2);
        int ans1 =0;
        int ans2=0;
        int cnt =0;
        for(int i=0;i<ct1.size();i++,cnt+=2){
            ans1+=abs(ct1[i]-cnt);
        }
        cnt=1;
        for(int i=0;i<ct1.size();i++,cnt+=2){
            ans2+=abs(ct1[i]-cnt);            
        }
        int ans =min(ans1,ans2);
        cout<<ans<<endl;
        return 0;  
    }
    vector<node>b;
    for(int i=0;i<s.length();){
        int cnt =0;
        while(i+cnt<s.length()&&s[i+cnt]==s[i]){
            cnt++;
        }
        b.push_back(node(s[i],cnt));
        i+=cnt;
    }
    flag=0;
    // int flag=0;
    for(int i=0;i<b.size();i++){
        if(b[i].cnt!=1) flag=1;
    }
    if(!flag){
        cout<<0<<endl;
        return 0;
    }
    cout<<2<<endl;
    return 0;
}