#include<iostream>
#include<string>
#include<unordered_set>
using namespace std;
void f(string& s,int i){
    if(i==s.length()-1){
        cout<<s<<endl;
        return;
    }
    unordered_set<char> ss;
    for(int idx = i; idx < s.size(); idx++){
        if(ss.find(s[idx])!=ss.end()) continue;
        ss.insert(s[idx]);
        swap(s[idx],s[i]);
        f(s,i+1);
        swap(s[idx],s[i]);
    }
}
int main(){
    string str;
    cout<<"Enter a string with repitation : ";
    cin>>str;
    f(str,0);
    return 0;
}