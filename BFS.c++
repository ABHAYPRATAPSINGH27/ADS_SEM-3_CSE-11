#include <iostream>
using namespace std;
template<typename type>
class Tree
{
    struct Node
    {
        type data;
        Node *left, *right;
        node(type value)
        {
            data = value;
            left = right = nullptr;            
        }
    };
public:
    Node *root;
    Tree()
    {
        Root = new Node('F');

        Root->left = new Node('B');
        Root->right = new Node('G');

        Root->left->left = new Node('A');
        Root->left->right = new Node('D');

        Root->left->right->left = new Node('C');
        Root->left->right->right = new Node('E');

        Root->right->right = new Node('I');
        Root->right->left = new Node('H');
    }
}

