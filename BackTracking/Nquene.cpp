#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

vector<vector<char>> grid;
vector<vector<string>> res;

bool canPlaceQueen(int row,int col,int n){
    //col check
    for(int i = row-1;i>=0;i--){
        if(grid[i][col]=='Q') return false;
    }
    //left diagnol check
    for(int i=row-1,j=col-1;i>=0 && j>=0;i--,j--){
        if(grid[i][j]=='Q') return false;
    }
    //right diagonal check
    for(int i=row-1,j=col+1;i>=0 && j<n;i--,j++){
        if(grid[i][j]=='Q') return false;
    }
    return true;//no attack
}
void f(int row,int n){
    if(row==n){
        //we got one possible answer
        //display it or  store it
        vector<string>temp;
        for(int i=0;i<n;i++){
            string result = "";
            for(int j=0;j<n;j++){
              result += grid[i][j];
            }
            temp.push_back(result);
        }
        res.push_back(temp);
        return;
    }
    for(int col = 0;col<n;col++){
        if(canPlaceQueen(row,col,n)){
            grid[row][col] = 'Q';
            f(row+1,n);
            grid[row][col] = '.';
        }
    }
}
vector<vector<string>> nqueen(int n){
    grid.clear();
    res.clear();
    grid.resize(n,vector<char>(n,'.'));
    f(0,n);
    return res;
}
int main(){
    vector<vector<string>> res = nqueen(4);
    for(auto ele : res){
        for(auto x : ele){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}