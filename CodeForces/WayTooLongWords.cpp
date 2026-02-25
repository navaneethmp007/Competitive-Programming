#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<string> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];

    for(string ele : arr){
        if(ele.length() <= 10) cout<<ele;
        else cout<<ele[0]<<ele.length()-2<<ele[ele.length()-1];
        cout<<endl;
    }
}