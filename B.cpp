/*#include<iostream>
using namespace std;

class btreenode{
    int *keys;
    int t;
    btreenode **c;
    int n;
    bool leaf;

    public:
           btreenode(int _t, bool _leaf);
           void insertionfull(int k);
           void splitchild(int i,btreenode *y);
           void traverse();
           friend class btree;

};
class btree{
    btreenode *root;
    int t;
    public:
          btree(int _t);
          {
            root=NULL;
            t=_t;

          }
          void traverse(){
            if(root!=NULL)
            root->traverse();
          }
          void insert(int k);
};
btreenode::btreenode(int t1, bool leaf1){
    t=t1;
    leaf=leaf1;
    keys=new int[2*t-1];
    c=new btreenode *[2*t];
    n=0;
}

void btreenode ::traverse(){
    int i;
    for(i=0;i<n;i++){
        if(!leaf)
          c[i]->traverse();
        cout<<""<<keys[i];
    }
    if(!leaf)
      c[i]->traverse();
}
void btree::insert(int k){
    if(root==NULL){
        root=new btreenode(t,true);
        root->keys[0]=k;
        root->n=1;
    }
    else{
        if(root->n==2*t-1){
            btreenode *s = new btreenode(t,false);
            s->c[0]=root;
            s->splitchild(0,root);
            int i=0;
            if(s->keys[0]<k)
                i++;
            s->c[i]->insertnonfull(k);
            root=s;
        }
        else
        root->insertnonfull(k);
    }
}
void btreenode::insertnonfull(int k){
    int i=n-1;
    if(leaf)
    {
        while(i>=0&& keys[i]>k)
        {
            keys[i+1]=keys[i];
            i--;

        }
        keys[i+1]=k;
        n=n+1;

    }
    else{
        while(i>=0 && keys[i]>k)
         i--;
        if(c[i+1]->n==2*t-1){
            splitchild(i+1, c[i+1]);
            if(keys[i+1]<k)
            i++;

        }
        c[i+1]->insertnonfull(k);
    }
}
void btreenode :: splitchild(int i,btreenode *y)
{
    btreenode *z =new btreenode(y->t,y->leaf);
    z->n=t-1;

    for(int j=0;j<t-1;j++)
    {
        z->keys[j]=y->keys[j+t];
    }
if(!y->leaf==false)
    {
        for(int j=0;j<t+1;j++)
            z->c[j]=y->c[j+t];
    }
     y->n=t-1;

     for(int j=n;j>=i+1;j--)
        c[j+1]=c[j];
    c[i+1]=z;

    for(int j=n-1;j>=i;j--)
    
        keys[j+1]=keys[j];

    keys[i]=y->keys[t-1];
    n=n+1;
    
}
int main(
    {
        btree t(3);
        t.insert(10);
        t.insert(15);
        t.insert(5);
        t.insert(6);
        t.insert(12);
        t.insert(7);

        cout<<"created btree :";
        t.traverse();
        


        return 0;
    }*/
#include <iostream>
using namespace std;

// B-Tree Node
class btreenode{
    int *keys;          // array of keys
    int t;              // minimum degree
    btreenode **c;      // array of child pointers
    int n;              // current number of keys
    bool leaf;          // true if node is leaf

public:
    // constructor
    btreenode(int _t, bool _leaf);

    // insert key in non-full node
    void insertnonfull(int k);

    // split child when it becomes full
    void splitchild(int i, btreenode *y);

    // traverse the tree
    void traverse();

    // make btree class friend so it can access private members
    friend class btree;
};

// B-Tree class
class btree{
    btreenode *root;  // pointer to root node
    int t;            // minimum degree

public:
    // constructor
    btree(int _t){
        root = NULL;
        t = _t;
    }

    // traverse tree
    void traverse(){
        if(root != NULL)
            root->traverse();
    }

    // insert key into B-tree
    void insert(int k);
};

// constructor for node
btreenode::btreenode(int t1, bool leaf1){
    t = t1;
    leaf = leaf1;

    // allocate memory for keys
    keys = new int[2*t-1];

    // allocate memory for child pointers
    c = new btreenode*[2*t];

    // initially node has 0 keys
    n = 0;
}

// traverse all nodes
void btreenode::traverse(){
    int i;

    // go through all keys
    for(i=0;i<n;i++){

        // if not leaf, visit left child first
        if(!leaf)
            c[i]->traverse();

        // print the key
        cout << keys[i] << " ";
    }

    // visit last child
    if(!leaf)
        c[i]->traverse();
}

// insert key into B-tree
void btree::insert(int k){

    // if tree is empty
    if(root == NULL){

        // allocate root
        root = new btreenode(t,true);

        root->keys[0] = k; // insert key
        root->n = 1;       // root has 1 key
    }

    else{

        // if root is full
        if(root->n == 2*t-1){

            // create new root
            btreenode *s = new btreenode(t,false);

            // old root becomes child of new root
            s->c[0] = root;

            // split the old root
            s->splitchild(0,root);

            int i=0;

            // decide which child gets new key
            if(s->keys[0] < k)
                i++;

            s->c[i]->insertnonfull(k);

            // change root
            root = s;
        }

        else
            // if root not full insert normally
            root->insertnonfull(k);
    }
}

// insert key into node that is not full
void btreenode::insertnonfull(int k){

    int i = n-1;

    // if node is leaf
    if(leaf){

        // move keys greater than k one position ahead
        while(i>=0 && keys[i] > k){
            keys[i+1] = keys[i];
            i--;
        }

        // insert new key
        keys[i+1] = k;

        // increase key count
        n = n+1;
    }

    else{

        // find child which will receive new key
        while(i>=0 && keys[i] > k)
            i--;

        // if child is full
        if(c[i+1]->n == 2*t-1){

            // split the child
            splitchild(i+1,c[i+1]);

            // check which child should receive key
            if(keys[i+1] < k)
                i++;
        }

        // insert key into correct child
        c[i+1]->insertnonfull(k);
    }
}

// split the child node
void btreenode::splitchild(int i, btreenode *y){

    // create new node
    btreenode *z = new btreenode(y->t, y->leaf);

    // new node gets t-1 keys
    z->n = t-1;

    // copy last (t-1) keys from y to z
    for(int j=0;j<t-1;j++)
        z->keys[j] = y->keys[j+t];

    // copy children if not leaf
    if(!y->leaf){
        for(int j=0;j<t;j++)
            z->c[j] = y->c[j+t];
    }

    // reduce number of keys in y
    y->n = t-1;

    // move children of current node to make space
    for(int j=n;j>=i+1;j--)
        c[j+1] = c[j];

    // link new child
    c[i+1] = z;

    // move keys to create space
    for(int j=n-1;j>=i;j--)
        keys[j+1] = keys[j];

    // move middle key up
    keys[i] = y->keys[t-1];

    // increase key count
    n = n+1;
}

// main function
int main(){

    // create B-tree with minimum degree 3
    btree t(3);

    // insert values
    t.insert(10);
    t.insert(15);
    t.insert(5);
    t.insert(6);
    t.insert(12);
    t.insert(7);

    // display tree
    cout << "Created B-tree: ";
    t.traverse();

    return 0;
}


