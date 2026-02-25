#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
using namespace std;

double getMedian(priority_queue<int>& left, priority_queue<int, vector<int>, greater<int>>& right, int x, int y) {
    if (x == 0 && y == 0) return 0.0; // Handle empty heaps
    if ((x + y) % 2 != 0) return (double)right.top();
    return (double)(left.top() + right.top()) / 2.0;
}

bool isBalanced(int x, int y) {
    return (x == y) || (x == y + 1); // Left heap can have equal or one more element
}

vector<double> medianSlidingWindow(vector<int>& arr, int n, int k) {
    priority_queue<int> left;
    priority_queue<int, vector<int>, greater<int>> right;
    int x = 0, y = 0;
    vector<double> res;
    
    // Initialize first window
    for (int i = 0; i < k; i++) {
        double med = (x + y == 0) ? 0 : getMedian(left, right, x, y);
        int curr = arr[i];
        if (curr < med || x == 0) { // Push to left if smaller or left is empty
            left.push(curr);
            x++;
        } else {
            right.push(curr);
            y++;
        }
        // Rebalance heaps
        if (!isBalanced(x, y)) {
            if (x > y + 1) {
                right.push(left.top());
                left.pop();
                x--; y++;
            } else if (y > x) {
                left.push(right.top());
                right.pop();
                y--; x++;
            }
        }
    }
    res.push_back(getMedian(left, right, x, y));

    // Process sliding windows
    unordered_map<int, int> mp;
    for (int i = k; i < n; i++) {
        int newEleIdx = i;
        int oldEleToBeDeleted = i - k;
        double med = getMedian(left, right, x, y);
        
        // Add new element
        if (arr[newEleIdx] <= med) {
            left.push(arr[newEleIdx]);
            x++;
        } else {
            right.push(arr[newEleIdx]);
            y++;
        }
        
        // Mark element for deletion
        mp[arr[oldEleToBeDeleted]]++;
        
        // Remove marked elements from left heap
        while (!left.empty() && mp[left.top()] > 0) {
            mp[left.top()]--;
            if (mp[left.top()] == 0) mp.erase(left.top());
            left.pop();
            x--;
        }
        
        // Remove marked elements from right heap
        while (!right.empty() && mp[right.top()] > 0) {
            mp[right.top()]--;
            if (mp[right.top()] == 0) mp.erase(right.top());
            right.pop();
            y--;
        }
        
        // Rebalance heaps
        while (!isBalanced(x, y)) {
            if (x > y + 1) {
                right.push(left.top());
                left.pop();
                x--; y++;
            } else if (y > x) {
                left.push(right.top());
                right.pop();
                y--; x++;
            }
        }
        
        res.push_back(getMedian(left, right, x, y));
    }
    return res;
}

int main() {
    int n, k;
    cin >> n >> k;
    if (k > n || k <= 0) {
        cout << "Invalid window size or array length" << endl;
        return 1;
    }
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<double> ans = medianSlidingWindow(arr, n, k);
    for (double ele : ans) {
        cout << ele << " ";
    }
    cout << endl;
    return 0;
}