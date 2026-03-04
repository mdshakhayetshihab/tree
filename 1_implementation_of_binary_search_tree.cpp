//implementation_of_binary_search_tree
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
 if(root==nullptr)
 {
    root=newnode;
 }
 else if(data<=root->data)
 {
    root->left=insert(root->left,data);
 }
 else{
    root->right=insert(root->right,data);
 }
 return root;
}
bool search(bstnode* root,int data)
{
    if(root==nullptr)
    {
        return false;
    }
    else if(root->data==data)return true;
    else if(data<root->data)
    {
        return search(root->left,data);
    }
    else return search(root->right,data);
}
int main()
{
  bstnode* root=nullptr;
  root=insert(root,15);
  root=insert(root,10);
  root=insert(root,20);
  root=insert(root,25);
  int number;
  cin>>number;
  cout<<(search(root,number)?"Found\n":"not found");
  return 0;

}