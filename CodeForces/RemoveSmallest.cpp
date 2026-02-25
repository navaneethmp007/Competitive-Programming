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
        cin >> n;
        vector<int> arr(n);
        
        for(int i = 0; i < n; i++)
            cin >> arr[i];
            
        sort(arr.begin(), arr.end());
        
        bool flag = false;
        
        for(int i = 1; i < n; i++){
            if(abs(arr[i] - arr[i-1]) > 1){
                flag = true;
                break;
            }
        }
        
        if(!flag) cout << "YES" << endl;
        else cout << "NO" << endl;
    }

    return 0;
}