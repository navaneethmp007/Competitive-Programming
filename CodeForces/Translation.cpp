#include<iostream>
#include<string>
using namespace std;
int main(){
    string s,t;
    cin>>s>>t;
    if(s.length() != t.length()){
        cout<<"NO";
        return 0;
    }
    bool flag = true;
    int i= 0;
    int j = t.length()-1;
    while(i < s.length() && j >=0){
        if(s[i] != t[j]){
            cout<<"NO";
            return 0;
        }
        i++;j--;
    }
    cout<<"YES";
}