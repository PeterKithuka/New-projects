#include <iostream>
using namespace std;

/*struct node
{
    int data;
    struct node *left;
    struct node *right;
};

//function to create a node
struct node *newnode(int data){
    struct node *temp =(struct node *)malloc(sizeof(struct node));
    temp->data=data;
    temp->left = NULL;
    temp->right =NULL;
    return temp;

}
//function to insert a node in tree
void insert_node(struct node*root,int n1,int n2,char 1n){

}*/
class bst{
    int data;
    bst*left,*right;
    public:
    bst();
    bst(int);
    bst *insert(bst*,int);
    void traverse(bst*);
};
bst :: bst()
     :data(0)
     ,left(NULL)
     ,right(NULL)
     {
     }
bst::bst(int value){
    data=value;
    left=NULL;
    right=NULL;
}
bst*bst:: insert(bst*root,int value){
    if(!root){
        return new bst(value);
    }
    if(value>root->data){
        root->right=insert(root->right,value);
    }
    else{
        root->left=insert(root->left,value);
    }
    return root;
}
void bst::traverse(bst*root){
    if(!root){
        return;
    }
    traverse(root->left);
    cout<<root->data<<""<<endl;
    traverse(root->right);
}
int main(){
    bst b,*root=NULL;
    root= b.insert(root,50);
    b.insert(root,10);
    b.insert(root,30);
    b.insert(root,60);
    b.insert(root,20);

    b.traverse(root);
    return 0;

}
