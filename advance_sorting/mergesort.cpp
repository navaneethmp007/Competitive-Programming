#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& x, vector<int>& y, vector<int>& v) {
    int i = 0, j = 0, k = 0;

    // Merge the two sorted arrays into v
    while(i < x.size() && j < y.size()) {
        if(x[i] <= y[j]) {
            v[k] = x[i];
            i++;
        } else {
            v[k] = y[j];
            j++;
        }
        k++;
    }

    // If there are remaining elements in x
    while(i < x.size()) {
        v[k] = x[i];
        i++;
        k++;
    }

    // If there are remaining elements in y
    while(j < y.size()) {
        v[k] = y[j];
        j++;
        k++;
    }
}

void mergesort(vector<int>& v) {
    int n = v.size();

    // Base case
    if(n <= 1) return;

    int n1 = n / 2, n2 = n - n1;  // Split the array into two parts
    vector<int> x(n1), y(n2);

    // Copy elements into x and y
    for(int i = 0; i < n1; i++) {
        x[i] = v[i];
    }
    for(int i = 0; i < n2; i++) {
        y[i] = v[i + n1];
    }

    // Recursively sort the two halves
    mergesort(x);
    mergesort(y);

    // Merge the sorted halves back into v
    merge(x, y, v);
//to improve sopace complecity
    x.clear();
    y.clear();
}

int main() {
    int arr[] = {5, 1, 3, 0, 4, 9, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    vector<int> v(arr, arr + n);  // Convert array to vector

    mergesort(v);

    // Output the sorted vector
    for(int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }

}
