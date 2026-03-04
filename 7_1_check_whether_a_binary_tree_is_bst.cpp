//7_1_check_whether_a_binary_tree_is_bst
//better approach
//time complexity O(n)
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node *left,*right;
    node(int x){
        data=x;
        left=right=nullptr;
    }
};
node* insert(node* root,int data){
    node* newnode=new node(data);
    if(root==nullptr)return newnode;
    else if(data<=root->data){
        root->left=insert(root->left,data);
    }
    else
    root->right=insert(root->right,data);
    return root;
} 
bool isBstUtil(node* root,int minValue,int maxValue)
{
    if(root==nullptr)return true;
    if(root->data >minValue && root->data<maxValue
    && isBstUtil(root->left,minValue,root->data)
    && isBstUtil(root->right,root->data,maxValue))
    return true;
    else return false; 
}
bool isBst(node* root)
{
   return isBstUtil(root,INT_MIN,INT_MAX);
}
int main(){
node* root=nullptr;
root=insert(root,12);
root=insert(root,5);
root=insert(root,15);
root=insert(root,3);
root=insert(root,7);
root=insert(root,13);
root=insert(root,17);
root=insert(root,1);
root=insert(root,9);
root=insert(root,19);
 if(isBst(root))cout<<"Yes"<<endl;
else cout<<"No"<<endl;

}