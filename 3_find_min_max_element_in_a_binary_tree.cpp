//find_min_max_element_in_a_binary_tree
//iterative process
#include<iostream>
using namespace std;
class bstnode{
    public:
    int data;
    bstnode *left,*right;
    bstnode(int x)
    {
        data=x;
        left=right=nullptr;
    }
};
bstnode* insert(bstnode* root,int data)
{
 bstnode* newnode=new bstnode(data);
 if(root==nullptr)root=newnode;
 else if(data<=root->data)
 {
    root->left=insert(root->left,data);
 }
 else root->right=insert(root->right,data);
 return root;
}
int find_min(bstnode* root)
{
    if(root==nullptr){
        cout<<"the tree is empty";
        return -1;
    }
    while(root->left!=nullptr)
    {
        root=root->left;
    }
    return root->data;
}
int find_max(bstnode* root)
{
    if(root==nullptr)
    {
        cout<<"the tree isempty";
        return -1;
    }
    while(root->right!=nullptr)
    {
        root=root->right;
    }
    return root->data;
}
//find height of a binary tree
int findheight(bstnode* root)
{
    if(root==nullptr)return -1;
    return max(findheight(root->left),findheight(root->right))+1;
}
int main()
{
bstnode* root=new bstnode(15);
root=insert(root,10);
root=insert(root,20);
root=insert(root,25);
root=insert(root,8);
root=insert(root,12);
cout<<find_min(root)<<endl;
cout<<find_max(root)<<endl;
cout<<findheight(root)<<endl;
return 0;
}