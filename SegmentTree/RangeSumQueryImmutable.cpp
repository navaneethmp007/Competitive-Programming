/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */


//M1 using prefix sum
#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
class NumArray {
public:
    vector<int> arr;
    NumArray(vector<int>& nums) {
        arr = nums;
        //prefix array of  nums 
        for(int i=1;i<arr.size();i++){
            arr[i] += arr[i-1];
        }
    }
    
    int sumRange(int left, int right) {
        if(left==0) return arr[right];
        return arr[right]-arr[left-1];
    }
};

//M2 using Segment tree
class NumArray {
public:
    vector<int> arr;
    vector<int> St;

    NumArray(vector<int>& nums) {
        arr = nums;
        int n = arr.size();
        if (n > 0) {
            St.resize(4*n);
            buildTree(0, 0, n-1);
        }
    }

    void buildTree(int idx, int i, int j){
        if(i == j){
            St[idx] = arr[i];
            return; 
        }
        int mid = (i+j)/2;
        buildTree(2*idx+1, i, mid);
        buildTree(2*idx+2, mid+1, j);
        St[idx] = St[2*idx+1] + St[2*idx+2];  
    }

    int rangeSum(int idx, int i, int j, int l, int r){
        if(l > j || r < i) return 0;   // ✅ return 0 for sum
        if(i >= l && j <= r) return St[idx];
        int mid = (i+j)/2;
        int leftSum = rangeSum(2*idx+1, i, mid, l, r);
        int rightSum = rangeSum(2*idx+2, mid+1, j, l, r);
        return leftSum + rightSum;     // ✅ sum, not max
    } 

    int sumRange(int left, int right) {
        int n = arr.size();
        return rangeSum(0, 0, n-1, left, right);
    }
};
