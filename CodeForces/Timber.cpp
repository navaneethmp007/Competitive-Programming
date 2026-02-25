#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define endl '\n'

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--) {
        int n;
        string s;
        cin >> n >> s;

        int ans = n;
        int i = 0;
        int j = n - 1;

        while(i < j) {
            if((s[i] == '0' && s[j] == '1') ||
               (s[i] == '1' && s[j] == '0')) {
                ans -= 2;
                i++;
                j--;
            }
            else break;
        }

        cout << ans << endl;
    }

    return 0;
}