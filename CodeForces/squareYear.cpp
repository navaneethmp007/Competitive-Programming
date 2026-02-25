#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;

        int year = stoi(s);
        int a = stoi(s.substr(0, 2));
        int b = stoi(s.substr(2, 2));

        int sum = a + b;

        if(sum * sum == year)
            cout << a << " " << b << endl;
        else
            cout << -1 << endl;
    }

    return 0;
}