#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int zerocnt = 0,onecnt = 0;
    for(int i=0;i<n;i++){
        if(s[i] == '1') onecnt++;
        else zerocnt++;
    }
    cout<<abs(zerocnt - onecnt);
}