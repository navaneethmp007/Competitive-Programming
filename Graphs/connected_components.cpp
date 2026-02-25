#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>> graph;
int v;
void add_edge(int src,int des,bool bi_dir = true){
    graph[src].push_back(des);
    if(bi_dir){
        graph[des].push_back(src);
    }
}
void dfs(int node,unordered_set<int>& visited){
    visited.insert(node);
    for(auto neighbour : graph[node]){
        if(!visited.count(neighbour)) dfs(neighbour,visited);
    }
}
int connected_components(){
    int res = 0;
    unordered_set<int> visited;
    for(int i=0;i<v;i++){//Go to every vertex
        if(visited.count(i)==0){
            res++;
            dfs(i,visited);
        }
    }
    return res;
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
    cout<<connected_components()<<endl;
}