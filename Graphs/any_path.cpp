#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>> graph;
unordered_set<int> visited;
int v;
void add_edge(int src,int des,bool bi_dir = true){
    graph[src].push_back(des);
    if(bi_dir){
        graph[des].push_back(src);
    }
}
bool dfs(int curr,int end){
    if(curr==end) return true;
    visited.insert(curr);
    for(auto neighbour : graph[curr]){
        if(!visited.count(neighbour)){
            bool res = dfs(neighbour,end);
            if(res) return true;
        }
    }
    return false;
}
bool any_path(int src,int dest){
    visited.clear();
    return dfs(src,dest);
}
int main(){
    cin>>v;
    graph.resize(v,list<int> ());
    int e;
    cin>>e;
    while(e--){
        int s, d;
        cin>>s>>d;
        add_edge(s,d);//we can also pass false so it becomes unidirectional
    }
    int x, y;
    cin>>x>>y;
    cout<<any_path(x,y)<<endl;
}