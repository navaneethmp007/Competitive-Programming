#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    if(s[0]>='a' && s[0] <='z'){
        char ch = s[0];
        char upper = ch - 'a' + 'A';
        s[0] = upper;
        cout<<s;
    }
    else cout<<s;
}