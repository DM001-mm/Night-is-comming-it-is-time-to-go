#include<iostream>
#include<string>
#include<map>
using namespace std;
int main(){
    int n,k;cin>>n>>k;
    string s;cin>>s;
    map<string ,int>mp;
    for(int i=0;i<s.length();i++){
        string ss="";
        for(int j=0;j<k;j++){
            ss+=s[i+j];
        }
        mp[ss]++;
        
            // cout<<ss.size()<<endl;
    }
    int ans =0;
    for(auto [i,j]:mp){
        if(j>1) ans++;
    }
    cout<<ans<<endl;
    return 0;
}