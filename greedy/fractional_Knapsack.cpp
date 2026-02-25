#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool cmp(pair<int,int>&p1,pair<int,int>& p2){
    //pair<int,int> -> first = value, second = weight
    double r1 = (p1.first*1.0)/(p1.second*1.0);
    double r2 = (p2.first*1.0)/(p2.second*1.0);
    return r1>r2;// return true if p1 should come before p2 in sorted order
}
double f(vector<int>& profit,vector<int>& weights,int n, int W){
    vector<pair<int,int>> arr;
    for(int i=0;i<n;i++){
        arr.push_back({profit[i],weights[i]});
    }
    sort(arr.begin(),arr.end(),cmp);
    double res = 0;
    for(int i=0;i<n;i++){
        if(arr[i].second<=W){
            res += arr[i].first;
            W -= arr[i].second;
        }
        else{
            res += ((arr[i].first*1.0)/(arr[i].second*1.0))*W;
            W = 0;
        }
    }
    return res;
}
int main(){
    vector<int>profit = {60,100,120};
    vector<int>weights = {10,20,30};
    int W = 50;
    int n = 3;
    cout<<f(profit,weights,n,W);
}
