#include<iostream>
using namespace std;
int partition(int arr[],int st,int end){
    int piovetElement = arr[(st+end)/2];//randomize piovet point0.
    int count = 0;
    for(int i=st;i<=end;i++){
        if(i == (st+end)/2) continue;
        if(arr[i]<=piovetElement) count++;
    }
    int piovetIdx = count + st;
    swap(arr[(st+end)/2],arr[piovetIdx]);
    int i = st;
    int j = end;
    while(i<piovetIdx && j>piovetIdx){
        if(arr[i]<=piovetElement) i++;
        if(arr[j]>piovetElement) j--;
        else if(arr[i]>piovetElement && arr[j]<piovetElement) {
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
 return piovetIdx;
}
void quicksort(int arr[],int st,int end){
    if(st>=end) return;
    int piovetidx = partition(arr,st,end);//idx at which the piovet should go
    //after this step arr should be = {4 1 3 2 5 6 8 7}

    //magic
    quicksort(arr,st,piovetidx-1);
    quicksort(arr,piovetidx+1,end);
}
int main(){
    int arr[] = {5,1,8,2,7,6,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    quicksort(arr,0,n-1);//quicksort(arr,starting idx, ending idx);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}