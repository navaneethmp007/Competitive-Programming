#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;

    Node(int val){
        this->left  = NULL;
        this->right = NULL;
        this->val = val;
    }
};

void display(Node* temp){
    if(temp == NULL) return;
    cout<<temp->val<<" ";
    display(temp->left);
    display(temp->right);
}

vector<int> St;

Node* segmentTree(vector<int>& nums,int idx,int i,int j){
    if(i==j){
        St[idx] = nums[i];
        return new Node(nums[i]);
    }
    Node* head = new Node(-1);
    int mid = (i+j)/2;
    head->left = segmentTree(nums,2*idx+1,i,mid);
    head->right = segmentTree(nums,2*idx+2,mid+1,j);
    head->val = max(head->left->val,head->right->val);
    St[idx] = head->val;
    return head;
}
int MaxEle(int idx,int i,int j,int& l,int& r){
    if(l>j || r<i) return INT_MIN;
    if(i>=l && j<=r) return St[idx];
    int mid = (i+j)/2;
    int leftMax = MaxEle(2*idx+1,i,mid,l,r);
    int rightMax = MaxEle(2*idx+2,mid+1,j,l,r);
    return max(leftMax,rightMax);
}
int main(){
    vector<int> nums = {1,4,2,8,6,4,9,3};
    int n = nums.size();
    St.resize(4*n);
    Node* head =  segmentTree(nums,0,0,n-1);
    display(head);
    int q;
    cout<<endl<<"Enter number of queries : ";
    cin>>q;
    int x,y;
    while(q--){
        cout<<"enter a query : ";
        cin>>x>>y;
        cout<<MaxEle(0,0,n-1,x,y)<<endl;
    }
    return 0;
}
