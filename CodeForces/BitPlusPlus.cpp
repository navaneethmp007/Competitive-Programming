#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;

    vector<string> operation(n);
    for(int i=0;i<n;i++) cin>>operation[i];
    int x = 0;
    for(string ele : operation){
        if(ele == "++X" || ele == "X++") x = x + 1;
        else x = x -1;
    }
    cout<<x;
}