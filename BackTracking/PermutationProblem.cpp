// //Brute Force!
// #include<iostream>
// #include<string>
// using namespace std;

// void f(string ip, string op){
//     if(ip.size()==0){
//         cout<<op<<endl;
//         return;
//     }
//     for(int i=0;i<ip.size();i++){
//         char ch = ip[i];
//         string left = ip.substr(0,i);
//         string right = ip.substr(i+1);
//         string ros = left + right;
//         f(ros,op+ch);
//     }
// }
// int main(){
//     string s = "abc";
//     f(s,"");
// }


//BackTracking

#include<iostream>
#include<vector>
#include<string>
using namespace std;
void f(string& s,int i){
    if(i==s.length()-1){
        cout<<s<<endl;
        return;
    }
    for(int idx = i; idx<s.size(); idx++){
            swap(s[idx],s[i]);
            f(s,i+1);
            swap(s[idx],s[i]);//back tracking step
    }
}
int main(){
    string str;
    cout<<"Enter the string : ";// abc
    cin>>str;
    f(str,0);
    return 0;
}