//7_check_whether_a_binary_tree_is_bst
//naibe approach
//time complexity O(n^2)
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
bool isSubtreeLesser(node* root,int value)
{
    if(root==nullptr)return true;
    if(root->data<=value
      && isSubtreeLesser(root->left,value)
      && isSubtreeLesser(root->right,value)
    )return true;
    else return false;
}
bool isSubtreeGreater(node* root,int value)
{
    if(root==nullptr)return true;
    if(root->data > value
        && isSubtreeGreater(root->left,value)
        && isSubtreeGreater(root->right,value)
    )
    return true;
    else return false;
}
bool isBst(node* root){
    if(root==nullptr)return true;
    if(isSubtreeLesser(root->left,root->data) 
     && isSubtreeGreater(root->right,root->data)
    && isBst(root->left)
    && isBst(root->right))return true;
    else return false;
}
int main(){
node* root=nullptr;
root=insert(root,15);
root=insert(root,10);
root=insert(root,20);
root=insert(root,8);
root=insert(root,12);
root=insert(root,17);
root=insert(root,25);
if(isBst(root))cout<<"Yes"<<endl;
else cout<<"No"<<endl;

}