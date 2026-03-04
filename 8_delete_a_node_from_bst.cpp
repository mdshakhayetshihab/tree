//8_delete_a_node_from_bst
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
    else {
        root->right=insert(root->right,data);
    }
    return root;
}
node* findMin(node* root)
{
    if(root==nullptr)return root;
    if(root->left==nullptr)return root;
    return findMin(root->left);
}
node* Delete(node* root,int data)
{
    if(root==nullptr)return root;
    else if(data<root->data)root->left=Delete(root->left,data);
    else if(data>root->data)root->right=Delete(root->right,data);
    else{
        //Wohoo....i found you,get ready to be deleted
        if(root->left==nullptr && root->right==nullptr){
            delete root;
            root=nullptr;
        }
        //cas-2:One child
        else if(root->left==nullptr){
            node* temp=root;
            root=root->right;
            delete temp;
        }
        else if(root->right==nullptr){
            node* temp=root;
            root=root->left;
            delete temp;
        }
        else{//case-3:2 children
        node* temp=findMin(root->right);
        root->data=temp->data;
        root->right=Delete(root->right,temp->data);
        }
    }
    return root;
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
root=Delete(root,7);
level_order_travresal(root);
//case-03
root=Delete(root,15);
level_order_travresal(root);

}
