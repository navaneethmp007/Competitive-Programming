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
        for(int i=1;i<=n;i++){
            cout<<i;
            if(i<n) cout<<" ";
            
        }
        cout<<endl;
    }

    return 0;
}
