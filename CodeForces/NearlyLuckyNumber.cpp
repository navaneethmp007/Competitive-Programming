#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int count = 0;
    bool flag = true;
    for(char ch : s){
        if(ch =='4' || ch == '7') count++;
    }
    if(count == 0) flag = false;
    while(count > 0){
        int x = count%10;
        if(x != 4 && x != 7){
            flag = false;
            break;
        }
        count /= 10;
    }
    if(flag == true) cout<<"YES";
    else cout<<"NO";
} 