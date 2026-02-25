#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long n, a, b, c;
        cin >> n >> a >> b >> c;

        long long cycleSum = a + b + c;

        // Number of full 3-day cycles
        long long fullCycles = n / cycleSum;
        long long days = fullCycles * 3;

        long long remaining = n % cycleSum;

        if (remaining == 0) {
            cout << days << "\n";
        } else {
            // Check extra days one by one
            if (remaining <= a) {
                cout << days + 1 << "\n";
            } else if (remaining <= a + b) {
                cout << days + 2 << "\n";
            } else {
                cout << days + 3 << "\n";
            }
        }
    }

    return 0;
}
