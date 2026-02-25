#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> pq;
    
    pq.push(10);
    pq.push(30);
    pq.push(40);
    pq.push(6);
    pq.push(7);
    pq.push(8);

    cout<<pq.top();

    //min heap
    priority_queue<int,vector<int>,greater<int>> mheap;
    mheap.push(10);
    mheap.push(30);
    mheap.push(40);
    mheap.push(6);
    mheap.push(7);
    mheap.push(8);
    cout<<endl<<mheap.top();
}