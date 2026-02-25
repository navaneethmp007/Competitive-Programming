#include<iostream>
using namespace std;

int main(){

    int n;
    cin>>n;
    cout<<n/2<<endl;
    while(n>0){
        if(n == 3){
            cout<<3;
            break;
        }
        if(n == 2){
            cout<<2;
            break;
        }
        cout<<2<<" ";
        n -= 2;
    }

    return 0;
}