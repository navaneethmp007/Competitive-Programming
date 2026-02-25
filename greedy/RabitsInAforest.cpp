#include<iostream>
#include<vector>
#include<unordered_map>
#include<math.h>
using namespace std;
class Solution {
public:
    int numRabbits(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return (1+nums[0]);
        unordered_map<int,int> mp;
        int zercount = 0;
        for(int ele : nums){
            if(ele==0) zercount++;
            mp[ele]++;
        }
        int sum = 0;
        for(auto ele : mp){
            if(ele.first == 0) continue;
            int groupSize = ele.first + 1;
            int count = ele.second;
            int groups = ceil((double)count / groupSize);
            sum += groups * groupSize;
        }
        return sum+zercount;
    }
};