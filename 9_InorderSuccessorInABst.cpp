#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node *left,*right;
    node(int x)
    {
        data=x;
        left=right=nullptr;
    }
};
node* Find(node* root,int data)
{
    node* temp=root;
    if(temp==nullptr)return temp;
    if(data==temp->data)return temp;
    else if(data<temp->data)Find(root->left,data);
    else Find(root->right,data);
}
node* getSuccessor(node* root,int data)
{
    //Search the node O(h)
    node* current=Find(root,data);
    if(current==nullptr)return current;
    //Case-01:Node has right subtree
    if(current->right!=nullptr)
    {
        node* temp=current->right;
        while(temp->left!=nullptr)
        {
            temp=temp->left;
        }
        return temp;
    }
    //Case-02:no right subtree
    else{
   node* successor=nullptr;
   node* ancestor=root;
   while(ancestor!=current){
    if(current->data<ancestor->data)
    {
        successor=ancestor;
        ancestor=ancestor->left;
    }
    else ancestor=ancestor->right;
   }
   return successor;
    }

}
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
int main()
{
node* root=nullptr;
root=insert(root,15);
root=insert(root,10);
root=insert(root,20);
root=insert(root,8);
root=insert(root,12);
root=insert(root,17);
root=insert(root,25);
root=insert(root,6);
root=insert(root,11);
root=insert(root,16);
root=insert(root,27);
cout<<getSuccessor(root,12)->data<<endl;//15
cout<<getSuccessor(root,10)->data<<endl;//11
cout<<getSuccessor(root,8)->data<<endl;//10
}