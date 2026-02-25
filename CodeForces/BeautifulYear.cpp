#include<iostream>
using namespace std;
bool isDistinct(int n){
    bool seen[10] = {false};
    while(n>0){
        int d = n%10;
        if(seen[d]) return false;
        seen[d] = true;
        n /= 10;
    }
    return true;
}
int main(){
    int n;
    cin>>n;
    int x = n + 1;
    while(true){
        if(isDistinct(x)){
            cout<<x;
            break;
        }
        x++;
    }
}