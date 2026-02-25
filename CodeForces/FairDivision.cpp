#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define endl '\n'

int target;
vector<vector<int>> dp; 
// dp[i][sum] = -1 (not computed), 0 (false), 1 (true)

bool f(vector<int>& arr, int i, int sum) {

    if (sum == target) return true;
    if (i == arr.size()) return false;
    if (sum > target) return false;

    if (dp[i][sum] != -1)
        return dp[i][sum];

    // take
    bool take = f(arr, i + 1, sum + arr[i]);

    // skip
    bool skip = f(arr, i + 1, sum);

    return dp[i][sum] = (take || skip);
}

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

        int total = accumulate(arr.begin(), arr.end(), 0);

        if (total % 2 != 0) {
            cout << "NO" << endl;
            continue;
        }

        target = total / 2;

        dp.assign(n + 1, vector<int>(target + 1, -1));

        bool possible = f(arr, 0, 0);

        if (possible)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
