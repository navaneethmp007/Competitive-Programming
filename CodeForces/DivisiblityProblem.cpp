#include<iostream>
using namespace std;
int f(int a,int b){
    if(a%b == 0) return 0;
    int r = a%b;
    return b - r;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        cout<<f(a,b)<<endl;
    }
}