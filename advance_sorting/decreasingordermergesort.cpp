#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>&v,vector<int>&a,vector<int>&b){
    int i=0;
    int j=0;
    int k=0;
    while(i<a.size() && j<b.size()){
        if(a[i]>b[j]){
            v[k] = a[i];
            i++;
            k++;
        }
        else{
            v[k] = b[j];
            j++;
            k++;
        }
    }
    if(i==a.size()){
        while(j<b.size()){
            v[k] = b[j];
            j++;
            k++;
        }
    }
     if(j==b.size()){
        while(i<a.size()){
            v[k] = a[i];
            i++;
            k++;
        }
    }
}
void mergesort(vector<int> &v){
    int n = v.size();
    
    if(n==1) return;
    //initalising
    int n1 = n/2, n2 = n-n/2;
    vector<int>a(n1),b(n2);
    //filling 
    for(int i=0;i<n1;i++){
        a[i] = v[i];
    }
    for(int i=0;i<n2;i++){
        b[i] = v[i+n1];
    }
    //magic
    mergesort(a);
    mergesort(b);
    //merging
    merge(v,a,b);
    a.clear();
    b.clear();
}
int main(){
    int arr[] = {5,1,3,0,4,9,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    mergesort(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}