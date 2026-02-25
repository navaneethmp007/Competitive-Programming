#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main(){
    string s;
    cin>>s;
    int UpperCaseCount = 0;
    int LowerCaseCount = 0;
    for(char ch : s){
        if(ch >= 'a' && ch <= 'z') LowerCaseCount++;
        else UpperCaseCount++;
    }
    if(UpperCaseCount > LowerCaseCount){
        for(int i=0;i<s.length();i++){
            s[i] = toupper(s[i]);
        }
    }
    else{
        for(int i=0;i<s.length();i++){
            s[i] = tolower(s[i]);
        }
    }
    cout<<s;
}