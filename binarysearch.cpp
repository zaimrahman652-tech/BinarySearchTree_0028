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

 if (parent == NULL)
 {
    root = newnode;
    return;
 }

 if (element < parent->info)
 {
    parent->leftchild = newnode;
 }
 else
 {
    parent->rightchild = newnode;
 }
}

// THIS FUNCTION SEARCHES THE CURRENT NODE OF THE SPECIFIED NODE
//as well as the current node's parent node
void search(string element, node *&parent, node *&currentnode)
{
    currentnode = root;
    parent = NULL;

    while (currentnode != NULL && currentnode->info != element)
    {
        parent = currentnode;

        if (element < currentnode->info)
        {
            currentnode = currentnode->leftchild;
        }
        else
        {
            currentnode = currentnode->rightchild;
        }
    }
}

void inorder(node *ptr)
{
    if (ptr != NULL)
    {
        inorder(ptr->leftchild);
        cout << ptr->info << " ";
        inorder(ptr->rightchild);
    }
}

void preorder(node *ptr)
{
    if (ptr != NULL)
    {
        cout << ptr->info << " ";
        preorder(ptr->leftchild);
        preorder(ptr->rightchild);
    }
}

void postorder(node *ptr)
{
    if (ptr != NULL)
    {
        postorder(ptr->leftchild);
        postorder(ptr->rightchild);
        cout << ptr->info << " ";
    }
}
};

int main()
{
    ninarytree obj;

    while (true)
    {
        cout << "\menu" << endl;
        cout << "1. Implement insert operation" << endl;
        cout << "2. Implement inorder traversal" << endl;
        cout << "3. Implement preorder traversal" << endl;
        cout << "4. Implement postorder traversal" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice:(1-5): ";

        char ch;
        cin >> ch;

        cout << endl;
        switch (ch)
        {
        case '1':
            {
                string element;
                cout << "Enter a string: ";
                cin >> element;
                obj.insert(element);
                break;
            }
        case '2':
            {
                cout << "Inorder traversal: ";
                obj.inorder(obj.root);
                cout << endl;
                break;
            }
        case '3':
            {
                cout << "Preorder traversal: ";
                obj.preorder(obj.root);
                cout << endl;
                break;
            }
        case '4':
            {
                cout << "Postorder traversal: ";
                obj.postorder(obj.root);
                cout << endl;
                break;
            }
        case '5':
            {
                return 0;
            }
        default:
            {
                cout << "Invalid option" << endl;
                break;
            }
            endl;
            break;
        }
    }
    
    }
    return 0;
    

