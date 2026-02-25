#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define endl '\n'

int solve(int n){
    if(n == 1) return 2;
    return (n+2)/3;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        
        int n;
        cin>>n;
        cout<<solve(n)<<endl;
        
    }

    return 0;
}