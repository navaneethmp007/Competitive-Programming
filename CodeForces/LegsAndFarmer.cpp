#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define endl '\n'

int f(int n){
    if(n%4 == 0) return n/4;
    else return n/4 + 1;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        
        int n;
        cin>>n;
        cout<<f(n)<<endl;
        
    }

    return 0;
}