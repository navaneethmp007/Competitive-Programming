#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<vector<int>> arr(n,vector<int>(3));
    for(int i=0;i<n;i++){
        for(int j=0;j<3;j++) cin>>arr[i][j];
    }
    int cnt = 0;
    for(int i=0;i<n;i++){
        int s = 0;
        for(int j=0;j<3;j++) s += arr[i][j];
        if(s>=2) cnt++;
    }
    cout<<cnt;
}