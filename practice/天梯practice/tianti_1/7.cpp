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
    int c0,c1,c2;c0=c1=c2=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='0') c0++;
        else if(s[i]=='1') c1++;
        else c2++;
    }
    int n=(int)s.length();
    int maxn=max(c0,max(c1,c2));
    if(maxn>(n+1)/2){
        cout<<-1<<endl;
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
    int flag=0;
    for(int i=0;i<b.size();i++){
        if(b[i].cnt!=1) flag=1;
    }
    if(!flag){
        cout<<0<<endl;
        return 0;
    }
    // 先定好 数量最多的，然后再是次多的，就能保证最后的结果就是想要的字符串
    vector<int>ct1;
    vector<int>ct2;
    vector<int>ct3;
    for(int i=0;i<s.length();i++){
        if(s[i]=='0') ct1.push_back(i);
        else if(s[i]=='1') ct2.push_back(i);
        else ct3.push_back(i);
    }
    if(ct2.size()<ct3.size()) swap(ct2,ct3);
    if(ct1.size()<ct2.size()) swap(ct1,ct2);
    // if(ct2.size()<ct3.size()) swap(ct2,ct3);
    int ans =0;
    for(int i=0;i<ct1.size();i++){
        
    } 
    // if(ct1.size()<ct2.size())
    return 0;
}