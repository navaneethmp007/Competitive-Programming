#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    int n;
    cin>>n;
    unordered_set<int> s;
    int p,q;
    cin>>p;
    while(p--){
        int w;
        cin>>w;
        s.insert(w);
    }
    cin>>q;
    while(q--){
        int w;
        cin>>w;
        s.insert(w);
    }
    if(s.size() == n) cout<<"I become the guy.";
    else cout<<"Oh, my keyboard!";
}