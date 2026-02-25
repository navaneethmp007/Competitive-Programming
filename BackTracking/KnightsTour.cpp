#include<iostream>
#include<vector>
using namespace std;
void display(vector<vector<int>>& nums,int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<nums[i][j]<<"   ";
        }
        cout<<endl;
    }
}
bool isSafe(vector<vector<int>>& nums,int i,int j,int n){
    return i>=0 && j>=0 && i<n && j<n && nums[i][j] == -1;
}
vector<int> dx = {-2,-1,1,2,2,1,-1,-2};
vector<int> dy = {-1,-2,-2,-1,1,2,2,1};
void f(vector<vector<int>>& nums,int i,int j,int n,int count){
    if(count == n*n-1){
        nums[i][j] = count;
        display(nums,n);
        cout<<"!------------------------!"<<endl;
        nums[i][j] = -1;
        return;
    }
    for(int k=0;k<8;k++){//the knight can travel 8position from its current state if possible
        if(isSafe(nums,i+dx[k],j+dy[k],n)){
            nums[i][j] = count;
            f(nums,i+dx[k],j+dy[k],n,count+1);
            nums[i][j] = -1;
        }
    }
}
void KnightsTour(int i,int j,int n){
    vector<vector<int>> nums(n,vector<int>(n,-1));
    f(nums,i,j,n,0);
    
}
int main(){
    KnightsTour(0,0,5);
    return 0;
}