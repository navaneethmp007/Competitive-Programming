#include<iostream>
#include<string>
using namespace std;
int main(){
    string s,t;
    cin>>s>>t;
    string ans = "";
    for(int i=0;i<s.length();i++){
        if(s[i] == t[i]) ans += '0';
        else ans += '1';
    }
    cout<<ans;
}