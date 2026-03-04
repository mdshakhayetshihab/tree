//4_find_height_of_a_binary_tree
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
    else if(root->data<=data){
        root->left=insert(root->left,data);
    }
    else
    root->right=insert(root->right,data);
    return root;
}
int findHeight(node* root)
{
    if(root==nullptr)return -1;
    else return max(findHeight(root->left),findHeight(root->right))+1;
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
cout<<findHeight(root)<<endl;

}