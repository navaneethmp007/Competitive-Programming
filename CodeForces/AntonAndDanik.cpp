#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int a = 0;
    int d = 0;
    for(char ch : s){
        if(ch == 'A') a++;
        if(ch == 'D') d++;
    }
    if(a>d) cout<<"Anton";
    else if(d>a) cout<<"Danik";
    else cout<<"Friendship";
}