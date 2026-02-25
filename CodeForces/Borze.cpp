#include<iostream>
#include<string>
using namespace std;
string f(string s){
    if(s.length() == 1) return "0";
    string ans = "";
    for(int i=0;i<s.length();i++){
        if(s[i] == '.') ans += '0';
        if(s[i] == '-'){
            if(i == s.length()-1){
                ans += '0';
                return ans;
            }
            else{
                if(s[i+1] == '-') ans += '2';
                else ans += '1';
                i++;
            }
        }
    }
    return ans;
}
int main(){
    string s;
    cin>>s;
    cout<<f(s);
}