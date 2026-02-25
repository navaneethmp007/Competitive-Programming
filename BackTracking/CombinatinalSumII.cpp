#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Solution{
public:
    vector<vector<int>> ans;
    void f(vector<int>& nums,int t,int idx,vector<int>& subarray){
        if(t==0){
            ans.push_back(subarray);
            return;
        }
        if(idx==nums.size()) return;
        if(nums[idx]>t) f(nums,t,idx+1,subarray);
        if(nums[idx]<=t){
            subarray.push_back(nums[idx]);
            f(nums,t-nums[idx],idx+1,subarray);
            subarray.pop_back();
        }
        int j = idx+1;
        while(nums[j]==nums[j-1]) j++;
        f(nums,t,j,subarray);
    }
    vector<vector<int>>CombinatinalSum(vector<int>& nums,int target){
        vector<int> subarray;
        ans.clear();
        sort(nums.begin(),nums.end());
        f(nums,target,0,subarray);
        return ans;
    }
};
int main(){
    Solution ss;
    int n, target;
    cout << "Enter no of elems ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for(int i=0; i<n; i++) cin >> nums[i];

    cout << "Enter target sum: ";
    cin >> target;

    vector<vector<int>> res = ss.CombinatinalSum(nums, target);

    cout << "Combinations that sum to " << target << ":\n";
    for(auto &comb : res){
        cout << "[ ";
        for(int x : comb) cout << x << ", ";
        cout << "]  ";
    }

    return 0;
}   