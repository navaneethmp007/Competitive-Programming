#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

int main() {
    int r, s, p;
    cin >> r >> s >> p;

    // dimensions for flat indexing
    int pp = p + 1;               // size of k dimension
    int sp = (s + 1) * pp;        // size of j dimension times k dimension
    int total = (r + 1) * sp;     // total number of states

    vector<double> rock(total, 0.0);
    vector<double> sciss(total, 0.0);
    vector<double> paper(total, 0.0);

    for (int i = 0; i <= r; ++i) {
        for (int j = 0; j <= s; ++j) {
            for (int k = 0; k <= p; ++k) {
                int idx = i * sp + j * pp + k;
                int nonzero = (i > 0) + (j > 0) + (k > 0);

                if (nonzero == 1) {
                    // absorbing state: only one species left
                    if (i > 0) {
                        rock[idx] = 1.0;
                        sciss[idx] = 0.0;
                        paper[idx] = 0.0;
                    } else if (j > 0) {
                        rock[idx] = 0.0;
                        sciss[idx] = 1.0;
                        paper[idx] = 0.0;
                    } else { // k > 0
                        rock[idx] = 0.0;
                        sciss[idx] = 0.0;
                        paper[idx] = 1.0;
                    }
                } else if (nonzero >= 2) {
                    // two or three species → compute transition
                    double denom = i * j + i * k + j * k;   // always > 0 here
                    double sum_r = 0.0, sum_s = 0.0, sum_p = 0.0;

                    if (i > 0 && j > 0) {
                        int nxt = i * sp + (j - 1) * pp + k;
                        sum_r += i * j * rock[nxt];
                        sum_s += i * j * sciss[nxt];
                        sum_p += i * j * paper[nxt];
                    }
                    if (i > 0 && k > 0) {
                        int nxt = (i - 1) * sp + j * pp + k;
                        sum_r += i * k * rock[nxt];
                        sum_s += i * k * sciss[nxt];
                        sum_p += i * k * paper[nxt];
                    }
                    if (j > 0 && k > 0) {
                        int nxt = i * sp + j * pp + (k - 1);
                        sum_r += j * k * rock[nxt];
                        sum_s += j * k * sciss[nxt];
                        sum_p += j * k * paper[nxt];
                    }

                    rock[idx] = sum_r / denom;
                    sciss[idx] = sum_s / denom;
                    paper[idx] = sum_p / denom;
                }
                // zero population (i=j=k=0) never occurs, ignore
            }
        }
    }

    int final_idx = r * sp + s * pp + p;
    cout << fixed << setprecision(12)
         << rock[final_idx] << " "
         << sciss[final_idx] << " "
         << paper[final_idx] << endl;

    return 0;
}