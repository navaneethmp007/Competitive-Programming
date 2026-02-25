#include<iostream>
#include<algorithm>
#include<utility>
using namespace std;
int main(){
    int n;
    cin>>n;
    int maxCap = 0;
    int currCap = 0;
    while(n--){
        pair<int,int>p;
        cin>>p.first>>p.second;
        currCap += p.second;
        currCap -= p.first;
        maxCap = max(maxCap,currCap);
    }
    cout<<maxCap;
}