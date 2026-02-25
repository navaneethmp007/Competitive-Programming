#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    int minMeetingRooms(vector<vector<int>>& nums) { // nums = intervals!!!
        int n = nums.size();
        vector<int> st;
        vector<int> en;
        for (auto ele : nums) {
            st.push_back(ele[0]);
            en.push_back(ele[1]);
        }
        sort(st.begin(), st.end());
        sort(en.begin(), en.end());

        int ans = 0;
        int rooms = 0;
        int i = 0;
        int j = 0;
        while (i < st.size() && j < en.size()) {
            if (st[i] < en[j]) {
                rooms++;
                ans = max(rooms, ans);
                i++;
            }
            else if (st[i] > en[j]) {
                rooms--;
                j++;
            }
            else j++;
        }
        return ans;
    }
};

int main() {
    Solution sol;

    // Example: 3 meetings
    // Meeting 1: [0, 30]
    // Meeting 2: [5, 10]
    // Meeting 3: [15, 20]
    vector<vector<int>> intervals = {{0, 30}, {5, 10}, {15, 20}};

    int result = sol.minMeetingRooms(intervals);
    cout << "Minimum number of meeting rooms required: " << result << endl;

    return 0;
}
