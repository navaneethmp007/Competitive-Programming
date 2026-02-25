#include<iostream>
#include<vector>
using namespace std;
int Mismatch(vector<int>& arr,int n){
    if(n == 1) return (arr[0]%2 == 0) ? 0 : -1;
    int oddele = 0;
    int evenele = 0;
    int oddIdx = 0;
    int evenIdx = 0;

    for(int i=0;i<n;i++){
        if(arr[i] %2 == 0) evenele++;
        else oddele++;
        if(i%2 == 0) evenIdx++;
        else oddIdx++;
    }
    if(oddele != oddIdx || evenele != evenIdx) return -1;
    int mxMismatch = 0;
    for(int i=0;i<n;i++){
        if(arr[i] %2 != i%2) mxMismatch++;
    }
    return mxMismatch/2;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> p(n);
        for(int i=0;i<n;i++) cin>>p[i];
        cout<<Mismatch(p,n)<<endl;
    }
}