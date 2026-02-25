#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool cmp(vector<int>&a,vector<int>&b){
    return a[1]<b[1];
}
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& nums) {
        sort(nums.begin(),nums.end(),cmp);
        vector<vector<int>> res;
        int n = nums.size();
        res.push_back(nums[n-1]);
         for(int i=n-2;i>=0;i--){
            vector<int> curr = nums[i];
            if(curr[1]>=res[res.size()-1][0]){
                res[res.size()-1][0] = min(res[res.size()-1][0],curr[0]);
                res[res.size()-1][1] = max(res[res.size()-1][1],curr[1]);
            }
            else{
                res.push_back(nums[i]);
            }
         }
        return res;
    }
};
