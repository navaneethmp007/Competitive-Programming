// //Solved by me !!!!!!!
// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main(){
//     int arr[] = {-5,-2,-2,1,3,-1};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     sort(arr,arr+n);
//     if(arr[0]>=0){
//         if(arr[0]==0) cout<<0;
//         else cout<<arr[0];
//     }
//     else{
//         int count = 0;
//         int product = 1;
//         int k = -1;
//         for(int i=0;i<n;i++){
//             if(arr[i]<0){
//                 count++;
//                 k = i;
//             }
//         }
//         if(count%2!=0){//Odd
//             for(int i=0;i<n;i++){
//                 if(arr[i]==0) continue;
//                 else{
//                     product *= arr[i];
//                 }
//             }
//         }
//         else{//
//             for(int i=0;i<n;i++){
//                 if(arr[i]==0) continue;
//                 if(i==k) continue;
//                 else{
//                     product *= arr[i];
//                 }
//             }
//         }
//           cout<<product;
//     }
// }

//Method 2 (same complexity but shorter)
#include<iostream>
#include<algorithm>
#include<vector>
#include<climits>
using namespace std;
 int minProductArray(vector<int>& arr){
    int n = arr.size();
    int noz = 0;
    int noo = 0;
    int non = 0;
    int NegproductMax = INT_MIN;
    int posProd = 1;
    int negProg = 1;
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            non++;
            negProg *= arr[i];
            NegproductMax = max(NegproductMax,arr[i]);
        }
        else if(arr[i]==0) noz++;
        else{
            noo++;
            posProd *= arr[i];
        }
    }
    if(non == 0){
        if(noz>0) return 0;
        else return *min_element(arr.begin(),arr.end());//min_element returns a pointer
    }
    else{
        if(non%2==0){
            return (negProg/NegproductMax) * posProd;
        }
        else{
            return negProg * posProd;
        }
    }
}
int main(){
    vector<int> arr = {-1,-1,-2,4,3};
    cout<<minProductArray(arr);
}