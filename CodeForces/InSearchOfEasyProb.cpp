#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int x;
    while(n--){
        cin>>x;
        if(x == 1){
            cout<<"HARD";
            return 0;
        }
    }
    cout<<"EASY";
}