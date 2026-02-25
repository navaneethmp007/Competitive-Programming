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
        vector<int> arr(4);
        int cnt = 0;
        for(int i=0;i<4;i++){
            cin>>arr[i];
            if(i > 0){
                if(arr[i] > arr[0]) cnt++;
            }
        }
        cout<<cnt<<endl;

    }

    return 0;
}