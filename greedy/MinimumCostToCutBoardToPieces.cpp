#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool cmp(int x,int y){
    return x>y;
}
int main(){
    int M = 6;
    int N = 4;
    vector<int> x = {2,1,3,1,4};
    vector<int> y = {4,1,2};

    sort(x.begin(),x.end(),cmp);
    sort(y.begin(),y.end(),cmp);

    int i =0,j = 0;//indexing
    int h = 1,v = 1;//count
    int ans = 0;
    while(i<x.size() && j<y.size()){
        if(x[i]>y[j]){
            ans += x[i] * v;
            h++;
            i++;
        }
        else{
            ans += y[j] * h;
            v++;
            j++;
        }
    }
    while(i<x.size()){
        ans += x[i]*v; 
        i++;
    }
    while(j<y.size()){
        ans += y[j]*h;
        j++;
    }
    cout<<"answer : "<<ans;
}