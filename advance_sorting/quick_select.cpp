//time complexicity = O(n) in average case, if worst case O(n^2)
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
int quickselect(int arr[],int st,int end,int k){
    int piovetidx = partition(arr,st,end);
    if(piovetidx+1 == k) return arr[piovetidx];
    else if(piovetidx+1 < k) return quickselect(arr,piovetidx+1,end,k);
    else return quickselect(arr,st,piovetidx-1,k);
    
}
int main(){
    int arr[] = {5,1,8,2,7,6,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    int k = 4;
    cout<<endl;
   cout<<quickselect(arr,0,n-1,k);//quicksort(arr,starting idx, ending idx);
}