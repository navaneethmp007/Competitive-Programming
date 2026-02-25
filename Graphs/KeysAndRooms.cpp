#include<iostream>
#include<queue>
#include<vector>
#include<unordered_set>
using namespace std;
class Solution{
public:
    bool canVisit(vector<vector<int>>& rooms){
        queue<int> q;
        unordered_set<int> visited;

        q.push(0);
        visited.insert(0);
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            for(int neighbur : rooms[curr]){
                if(visited.count(neighbur)==0){
                    q.push(neighbur);
                    visited.insert(neighbur);
                }
            }
        }
        return visited.size() == rooms.size();
    }
};
int main();