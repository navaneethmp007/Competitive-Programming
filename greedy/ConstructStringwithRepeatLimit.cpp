#include <iostream>
#include <unordered_map>
#include <queue>
#include <string>
#include<algorithm>
using namespace std;

class Solution {
public:
    string repeatLimitedString(string s, int repeatLimit) {
        // Step 1: Count frequency of each character
        unordered_map<char, int> freq;
        for (char c : s) freq[c]++;

        // Step 2: Max heap (priority_queue) ordered by char (largest lexicographically first)
        priority_queue<pair<char, int>> pq;
        for (auto &ele : freq) {
            pq.push(ele); // (char, count)
        }

        string result = "";

        // Step 3: Build string using greedy approach
        while (!pq.empty()) {
            auto [ch, count] = pq.top();
            pq.pop();

            // Take up to repeatLimit characters of 'ch'
            int take = min(repeatLimit, count);
            result.append(take, ch); // append 'take' copies of 'ch'
            count -= take;

            // If some count remains, we need to "break" with the next largest char
            if (count > 0) {
                if (pq.empty()) break; // no other char available → stop

                // Get the next largest char
                auto [ch2, count2] = pq.top();
                pq.pop();

                result.push_back(ch2); // insert 1 of second largest
                count2--;

                // Push back updated counts if still available
                if (count2 > 0) pq.push({ch2, count2});
                pq.push({ch, count});  // push back remaining of first char
            }
        }

        return result;
    }
};
