#include<bits/stdc++.h>
using namespace std;
template<typename T>
class Tree{
    struct Node{
        T data;
        Node* left, right;
        Node(T data){
            this->data=data;
            this->left=nullptr;
            this->right=nullptr;
        }
    };
public:
    Node* root;
    Tree(){
        root=new Node('F');
        root->left=new Node('B');
        root->right=new Node('G');
        root->left->left=new Node('A');
        root->left->right=new Node('D');
        root->left->right->left=new Node('C');
        root->left->right->right=new Node('E');
        root->right->right=new Node('I');
        root->right->right->left=new Node('H');
    }
    void DFS(Node* ptr){
        if(ptr==nullptr) return;
        cout<<ptr->data<<" ";
        DFS(ptr->left);
        DFS(ptr->right);
    }
};
int main(){
    Tree<char> t;
    t.DFS(t.root);
    return 0;
}