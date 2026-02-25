#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    int Sum = 0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        Sum += arr[i];
    }
    float ans = ((float)Sum)/n;
    cout<<ans;
}