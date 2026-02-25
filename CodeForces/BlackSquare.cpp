#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    vector<int> a(5);
    for(int i=1;i<5;i++) cin>>a[i];
    string s;
    cin>>s;
    int Sum = 0;
    for(char ch : s){
        int x = ch - '0';
        Sum += a[x];
    }
    cout<<Sum;
}