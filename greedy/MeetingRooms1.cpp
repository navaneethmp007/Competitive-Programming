#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    bool canAttendMeetings(vector<vector<int>>& nums) { // intervals = nums
        if(nums.empty()) return true;

        // Sort intervals by start time
        sort(nums.begin(), nums.end());

        // Check if any two meetings overlap
        for(int i = 1; i < nums.size(); i++) {
            if(nums[i][0] < nums[i-1][1]) {
                return false; // overlap found
            }
        }
        return true;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> intervals1 = {{0, 30}, {5, 10}, {15, 20}};
    vector<vector<int>> intervals2 = {{7, 10}, {2, 4}};

    cout << (sol.canAttendMeetings(intervals1) ? "true" : "false") << endl; // false
    cout << (sol.canAttendMeetings(intervals2) ? "true" : "false") << endl; // true

    return 0;
}
