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
void level_order_travresal(node* root){
    if(root==nullptr) return;
    queue<node*> q;
    q.push(root);
    //while there is at least one discovered node
    while(!q.empty()){
     node* current=q.front();
     cout<<current->data<<" ";
     if(current->left!=nullptr)q.push(current->left);
     if(current->right!=nullptr)q.push(current->right);
     q.pop();//removing the element at front
    }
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
level_order_travresal(root);

}