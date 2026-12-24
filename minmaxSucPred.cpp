#include <iostream>
using namespace std;
struct Node
{
    int data;
    Node* left;
    Node* right;
};
Node* createNode(int value)
{
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}
Node* insert(Node* root, int value)
{
    if (root == NULL)
        return createNode(value);
    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    return root;
}
Node* findMin(Node* root)
{
    if (root == NULL)
        return NULL;
    while (root->left != NULL)
    {
        root = root->left;
    }
    return root;
}
Node* findMax(Node* root)
{
    if (root == NULL)
        return NULL;
    while (root->right != NULL)
    {
        root = root->right;
    }
    return root;
}
Node* successor(Node* root, int value)
{
    Node* current = root;
    Node* succ = NULL;
    while (current != NULL)
    {
        if (value < current->data)
        {
            succ = current;
            current = current->left;
        }
        else
        {
            current = current->right;
        }
    }
    return succ;
}
Node* predecessor(Node* root, int value)
{
    Node* current = root;
    Node* pred = NULL;
    while (current != NULL)
    {
        if (value > current->data)
        {
            pred = current;
            current = current->right;
        }
        else
        {
            current = current->left;
        }
    }
    return pred;
}
int main()
{
    Node* root = NULL;
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);
    Node* minNode = findMin(root);
    Node* maxNode = findMax(root);
    cout << "Minimum value: " << minNode->data << endl;
    cout << "Maximum value: " << maxNode->data << endl;
    int value = 50;
    Node* succ = successor(root, value);
    Node* pred = predecessor(root, value);
    if (succ != NULL)
        cout << "Successor of " << value << ": " << succ->data << endl;
    else
        cout << "Successor does not exist" << endl;
    if (pred != NULL)
        cout << "Predecessor of " << value << ": " << pred->data << endl;
    else
        cout << "Predecessor does not exist" << endl;
    return 0;
}