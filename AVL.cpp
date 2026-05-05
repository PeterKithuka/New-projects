#include<bits/stdc++.h>
using namespace std;
 class node{
    public:
         int key;
         node*left;
         node*right;
         int height;


 };
 //height of a tree
 int max(int a,int b);
 int height(node*n){
    if(n==NULL)
       return 0;
  return n->height;
 }
 int max(int a,int b){
    return(a>b)?a:b;
 }
 //creating node
 node*newnode(int key){
    node* newnode=new node();
    newnode->key=key;
    newnode->left=NULL;
    newnode->right=NULL;
    newnode->height=1;
    return (newnode);
 }
 node *rightrotate(node *y){
    node *x=y->left;
    node *t2=x->right;
    x->right=y;
    y->left=t2;
    y->height=max(height(y->left),height(y->right))+1;
    x->height=max(height(x->left),height(x->right))+1;
    return x;
 }

 node *leftrotate(node *x){
    node *y=x->right;
    node *t2=y->left;
    y->left=x;
    x->right=t2;
    x->height=max(height(x->left),height(x->right))+1;
    y->height=max(height(y->left),height(y->right))+1;

    return y;
 }

 int getbalance(node *n){
    if(n==NULL)
    return 0;
    return height(n->left)-height(n->right);
 }

 node *insert(node *node,int key){

    if(node==NULL)
     return(newnode(key));
    if(key<node->key)
    node->left=insert(node->left,key);
    else
    node->right=insert(node->right,key);

    
    // updating height
    node->height=1+max(height(node->left),height(node->right));
    //checking balance
    int balance=getbalance(node);
//LL case
    if  (balance >1 && key<node->left->key)
      return rightrotate(node);
      //RR case
    if(balance<-1 && key>node->right->key)
     return leftrotate(node);
//LRcase
    if (balance>1 && key>node->left->key){
        node->left=leftrotate(node->left);
            return rightrotate(node);
    }
    //RL case
    if(balance<-1 && key<node->right->key){
        node->right=rightrotate(node->right);
        return leftrotate(node);
    }
    return node;
 }

void preorder(node *root){
    if(root!=NULL){
        cout<< root->key<<"";
        preorder(root->left);
        preorder(root->right);
    }
}
int main(){

    node*root=NULL;
    root=insert(root,10);
    root=insert(root,5);
    root=insert(root,2);
    root=insert(root,3);
    root=insert(root,7);
    root=insert(root,9);

    cout<<"Create AVL tree in preorder: ";
    preorder(root);


    return 0;
}