#include<iostream>
#include<vector>
using namespace std;

int main(){

    int n;
    cin>>n;
    vector<string> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    int totalWays = 0;
    for(int i=0;i<n-1;i++){
        if(arr[i][1] == arr[i+1][0]) totalWays++;
    }
    cout<<totalWays+1;
    return 0;
}