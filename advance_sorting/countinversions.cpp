#include<iostream>
#include<vector>
using namespace std;
int count = 0;
void merge(vector<int>& x, vector<int>& y, vector<int>& v) {
    int i = 0, j = 0, k = 0;
    while(i < x.size() && j < y.size()) {
        if(x[i] <= y[j]) v[k++] = x[i++];
         else v[k++] = y[j++];
    }
    if(i==x.size()) while(j<y.size())  v[k++] = y[j++];
    if(j==y.size()) while(i<x.size())  v[k++] = x[i++];
}
int inversion(vector<int>&a,vector<int>&b){
 int c = 0;
 int i = 0;
 int j = 0;
 while(i<a.size() && j<b.size()){
    if(a[i]>b[j]){
        c += (a.size()-i);
        j++;
    }
    else i++;
 }
 return c;
}
void mergesort(vector<int>& v) {
    int n = v.size();
    if(n == 1) return;
    int n1 = n / 2, n2 = n - n1;  
    vector<int> x(n1), y(n2);
    //copy pasting
    for(int i = 0; i < n1; i++) 
        x[i] = v[i];
    for(int i = 0; i < n2; i++) 
        y[i] = v[i + n1];
        //magic
    mergesort(x);
    mergesort(y);
    //count the inversions
    count += inversion(x,y);
    //merge
    merge(x, y, v);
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
    cout<<endl<<count;
}
