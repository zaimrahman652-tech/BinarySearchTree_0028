#include <iostream>
#include <string>
using namespace std;
{
class node

public :
string info;
node *leftchild;
node *rightchild;

// constructor for the node class
node(string 1, node *1,node *r)
{
    info = 1;
    leftchild = 1;
    rightchild = r;
}

class binarysearchtree

public :
node *root;

ninarytree()
{
    root = NULL; // intialize the root to NULL
}

// insert a node in the binary search tree
void insert(string element)
{
 node *newnode = new node(element, NULL, NULL);

 newnode->info = element;
 newnode->leftchild = NULL;
 newnode->rightchild = NULL;

 node *parent = NULL;
 node *currentnode = NULL;

 search(element, parent, currentnode);
