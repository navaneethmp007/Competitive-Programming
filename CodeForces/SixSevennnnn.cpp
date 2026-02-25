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
        vector<int> arr(n);
        bool check67 = false;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i] == 67) check67 = true;
        }
        if(check67) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        
    }

    return 0;
}