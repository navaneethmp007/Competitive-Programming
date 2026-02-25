#include<iostream>
using namespace std;
class MinHeap{
public:
    int arr[100];
    int idx; // array idxing from 1
    MinHeap(){
        idx = 1;
    }
    int top(){
        return arr[1];
    }
    void push(int ele){
        arr[idx] = ele;
        int i = idx;
        idx++;
        // swapping i with i/2 ie parent if needed with wile loop
        while(i!=1){
            if(arr[i]<arr[i/2]){
                swap(arr[i],arr[i/2]);
                i = i/2;
            } 
            else break;
        }
    }
    int size(){
        return idx-1;
    }
    int pop(){
    int ret = arr[1];        // Save top
    idx--;                   // Reduce size
    arr[1] = arr[idx];       // Move last element to root
    int i = 1;

    // Heapify down
    while (true) {
        int l = 2 * i;
        int r = 2 * i + 1;
        int smallest = i;

        if (l < idx && arr[l] < arr[smallest]) smallest = l;
        if (r < idx && arr[r] < arr[smallest]) smallest = r;

        if (smallest != i) {
            swap(arr[i], arr[smallest]);
            i = smallest;
        } else {
            break;
        }
    }
    return ret;
}
};
int main(){
    MinHeap pq;
    pq.push(10);
    pq.push(20);
     cout<<pq.top()<<endl;
    pq.push(11);
    cout<<pq.top()<<endl;
    pq.push(1);
    pq.push(4);
     cout<<pq.top()<<endl;
    cout<<pq.size()<<endl;
    cout<<pq.pop()<<endl;
     cout<<pq.size()<<endl;
    cout<<pq.pop()<<endl;
     cout<<pq.size()<<endl;
}