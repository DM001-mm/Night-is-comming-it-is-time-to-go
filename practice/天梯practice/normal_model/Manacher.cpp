#include<iostream>
#include<string>
#include<vector>
using namespace std;
string ManacherString(string s){
    string res="";
    int len = static_cast<int>(s.length());
    for(int i=0;i<len;i++){
        res+="#";
        res+=s[i];
    }
    res+="#";
    return res;
}
int ans =0;
void manacher(string s){
    if(!s.length()) return ;
    vector<int>radius(s.length());
    int R=-1;
    int C=-1;
    for(int i=0;i<s.length();i++){
        radius[i]=R>i?min(radius[2*C-i],R-i+1):1;
        while(i+radius[i]<s.length()&&i-radius[i]>-1){
            if(s[i+radius[i]]==s[i-radius[i]]){
                R=i+radius[i]-1;
                C=i;
            }else break;
            radius[i]++;
        }
        ans=max(radius[i],ans);
    }
}
int main(){
    string s;
    cin>>s;
    manacher(ManacherString(s));
    cout<<ans-1<<endl;
}// 这个考察的概率很小