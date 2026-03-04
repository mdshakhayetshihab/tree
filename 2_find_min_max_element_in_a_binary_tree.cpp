//2_find_min_max_element_in_a_binary_tree.cpp
#include<iostream>
using namespace std;
class bstnode{
    public:
    int data;
    bstnode* left;
    bstnode* right;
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
int min(bstnode* root)
{
    if(root==nullptr)
    {
        cout<<"the tree is empty";
        return -1;
    }
    else if(root->left==nullptr)
    {
        return root->data;
    }
    return min(root->left);
}
int max(bstnode* root)
{
    if(root==nullptr)
    {
        cout<<"the list is empty";
        return -1;
    }
    else if(root->right==nullptr)return root->data;
    else return max(root->right);
}
int main()
{
bstnode* root=nullptr;
root=insert(root,15);
root=insert(root,10);
root=insert(root,20);
root=insert(root,8);
root=insert(root,12);
root=insert(root,17);
root=insert(root,25);
cout<<min(root)<<endl;
cout<<max(root)<<endl;
return 0;

}