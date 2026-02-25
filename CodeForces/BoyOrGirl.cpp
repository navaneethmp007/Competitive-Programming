#include<iostream>
#include<string>
#include<unordered_set>
using namespace std;
int main(){
    string s;
    cin>>s;
    unordered_set<char> se;
    for(char ele : s) se.insert(ele);
    int n = se.size();
    if(n%2 == 0) cout<<"CHAT WITH HER!";
    else cout<<"IGNORE HIM!";
}