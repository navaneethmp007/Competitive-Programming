#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int Misha = 0;
    int dev = 0;
    while(n--){
        int x,t;
        cin>>x>>t;
        if(x > t) Misha++;
        else if(x < t) dev++;
        else{
            continue;
        }
    }
    if(Misha > dev) cout<<"Mishka";
    else if(dev > Misha) cout<<"Chris";
    else cout<<"Friendship is magic!^^";
}