#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define endl '\n'

bool f(string s1,string s2){
    if(s1.length() != s2.length()) return false;
    if(s1 == s2) return true;
    for(int i=0;i<s1.length();i++){
        if(s1[i] == 'B') s1[i] = 'G';
        if(s2[i] == 'B') s2[i] = 'G';
    }
    return s1 == s2;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        
        int n;
        cin>>n;
        string s1,s2;
        cin>>s1>>s2;

        if(f(s1,s2)) cout<<"YES\n";
        else cout<<"NO\n";
        
    }

    return 0;
}