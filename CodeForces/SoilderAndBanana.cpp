#include<iostream>
using namespace std;
int main(){
    int k,n,w;//cost for each,total he has, no of banana to buy
    cin>>k>>n>>w;
    int totalCost = 0;
    for(int i =1;i<=w;i++){
        totalCost += (k*i);
    }
    if(totalCost <= n) cout<<0;
    else cout<<totalCost - n;
}