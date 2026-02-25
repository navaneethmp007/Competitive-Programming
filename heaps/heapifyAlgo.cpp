#include<iostream>
using namespace std;
void display(int arr[], int n){
    for(int i=1;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void heapify(int i, int arr[], int n){
    while (true) {
        int l = 2 * i;
        int r = 2 * i + 1;
        int smallest = i;

        if (l <= n && arr[l] < arr[smallest]) smallest = l;
        if (r <= n && arr[r] < arr[smallest]) smallest = r;

        if (smallest != i) {
            swap(arr[i], arr[smallest]);
            i = smallest;
        } else {
            break;
        }
    }
}
int main(){
    int arr[] = {-1,10,2,14,11,1,4};// -1 is not ele , it is there to start arr from idx 1
    int n = sizeof(arr)/sizeof(arr[0]);
    display(arr,n);
    for(int i=n/2;i>=1;i--){
        heapify(i,arr,n); 
    }
    display(arr,n);
}