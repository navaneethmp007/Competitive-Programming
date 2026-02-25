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
        
        int a,b,c,x,y;
        cin>>a>>b>>c>>x>>y;
        x -= a;
        y -= b;
        if(x<=0 && y<=0) cout<<"YES"<<endl;
        else{
            int greedy = max(0,x) + max(0,y);
            if(greedy <= c) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        
    }

    return 0;
}