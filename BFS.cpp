#include <bits/stdc++.h>
using namespace std;
template<typename T>
class Tree{
    struct Node{
        T data;
        Node *left,*right;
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
    void BFS(Node* ptr){
        if(ptr==nullptr) return;
        queue<Node*> q;
        q.push(ptr);
        while(!q.empty()){
            Node* curr=q.front();
            q.pop();
            cout<<curr->data<<" ";
            if(curr->left!=nullptr){
                q.push(curr->left);
            }
            if(curr->right!=nullptr){
                q.push(curr->right);
            }
        }
    }
};
int main(){
    Tree<char> t;
    t.BFS(t.root);
    return 0;
}