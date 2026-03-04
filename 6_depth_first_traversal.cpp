//Level_order_traversal
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    char data;
    node *left,*right;
    node(int x){
        data=x;
        left=right=nullptr;
    }
};
node* insert(node* root,char data){
node* newnode=new node(data);
if(root==nullptr)return newnode;
else if(data<=root->data)root->left=insert(root->left,data);
else root->right=insert(root->right,data);
}
//pre order traversal
void pre_order_travrrsal(node* root){
    if(root==nullptr)return;
    cout<<root->data<<" ";
     pre_order_travrrsal(root->left);
      pre_order_travrrsal(root->right);
}
//in order traversal
void in_order_travrrsal(node* root){
    if(root==nullptr)return;
     in_order_travrrsal(root->left);
     cout<<root->data<<" ";
    in_order_travrrsal(root->right);
}
void post_order_travrrsal(node* root){
    if(root==nullptr)return;
     post_order_travrrsal(root->left);
    post_order_travrrsal(root->right);
    cout<<root->data<<" ";
}

int main()
{
node* root=nullptr;
root=insert(root,'F');
root=insert(root,'D');
root=insert(root,'J');
root=insert(root,'B');
root=insert(root,'E');
root=insert(root,'G');
root=insert(root,'K');
root=insert(root,'A');
root=insert(root,'C');
root=insert(root,'I');
root=insert(root,'H');
 pre_order_travrrsal(root);
 cout<<endl;
 in_order_travrrsal(root);
 cout<<endl;
 post_order_travrrsal(root);

}