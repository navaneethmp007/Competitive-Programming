#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define endl '\n'

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        int maxEle = INT_MIN;
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
           maxEle = max(maxEle,arr[i]);
        }
        cout<<n*maxEle<<endl;   
    }
    return 0;
}