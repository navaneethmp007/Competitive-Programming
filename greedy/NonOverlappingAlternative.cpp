#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool cmp(vector<int>&a,vector<int>&b){
    return a[0]<b[0];
}
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& nums) {
        int ans = 0;
        sort(nums.begin(),nums.end(),cmp);
        int lastEndTime = nums[0][1];
        for(int i=1;i<nums.size();i++){
            if(nums[i][0]<lastEndTime){
                ans++;
                lastEndTime = min(lastEndTime,nums[i][1]);
            }
            else lastEndTime = nums[i][1];
        }
        return ans;
    }
};