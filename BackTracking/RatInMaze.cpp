#include<iostream>
#include<vector>
using namespace std;
int ans;
bool canWego(int n,int i,int j,vector<vector<int>>& grid){
    return i>=0 && j>=0 && i<n && j<n && grid[i][j]==0;
}
void f(vector<vector<int>>& grid,int n,int i,int j){
    if(i==n-1 && j==n-1){
        ans += 1;
        return;
    }

    grid[i][j] = 2;// 2 means visited
    //left
    if(canWego(n,i,j-1,grid)){
        f(grid,n,i,j-1);
    }
    //top
    if(canWego(n,i-1,j,grid)){
        f(grid,n,i-1,j);
    }
    //right
    if(canWego(n,i,j+1,grid)){
        f(grid,n,i,j+1);
    }
    //bottom
    if(canWego(n,i+1,j,grid)){
        f(grid,n,i+1,j);
    }

    grid[i][j] = 0;//bt step

}
int ratInMaze(vector<vector<int>>&grid,int n){
    ans = 0;
    f(grid,n,0,0);
    return ans;
}
int main(){
    int n = 7;
    vector<vector<int>> grid = {
        {0,0,1,0,0,1,0},
        {1,0,1,1,0,0,0},
        {0,0,0,0,1,0,1},
        {1,0,1,0,0,0,0},
        {1,0,1,1,0,1,0},
        {1,0,0,0,0,1,0},
        {1,1,1,1,0,0,0}
    };
    cout<<"Number of paths are  : "<<ratInMaze(grid,n)<<endl;
    return 0;
}