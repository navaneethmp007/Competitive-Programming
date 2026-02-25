#include<iostream>
#include<vector>
using namespace std;
int f(vector<int>& arr){
    if(arr.size() == 0) return 0;
    int cnt = 0;
    int ans = 0;
    for(int i=0;i<arr.size();i++){
        if(arr[i] == -1){
            if(cnt == 0) ans++;
            else cnt--;
        }
        else cnt += arr[i];
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<f(arr);
}