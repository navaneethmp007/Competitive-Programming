#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    string s;
    cin >> s;

    vector<int> arr;
    for(char ch : s){
        if(ch != '+'){
            arr.push_back(ch - '0');
        }
    }

    sort(arr.begin(), arr.end());

    string ans = "";
    for(int i = 0; i < arr.size(); i++){
        ans += (arr[i] + '0');
        if(i != arr.size() - 1) ans += '+';
    }

    cout << ans;
}
