#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int id;
    Node* left;
    Node* right;
    Node* parent;
};

class BinaryTree{
public:
    Node* root;

    BinaryTree() {
        root = NULL;
    }

    Node* CreateNewNode(int id) {
        Node* newnode = new Node;
        newnode->id = id;
        newnode->left = NULL;
        newnode->right = NULL;
        newnode->parent = NULL;
        return newnode;
    }

    void Insert(int id) {
        Node* newnode = CreateNewNode(id);
        if(root==NULL) {
            root = newnode;
            return;
        }
        queue<Node*>q;
        q.push(root);
        while(!q.empty()) {
            Node* a = q.front();
            q.pop();
            if(a->left!=NULL) {
                q.push(a->left);
            } else {
                a->left = newnode;
                newnode->parent = a;
                return;
            }
            if(a->right!=NULL) {
                q.push(a->right);
            } else {
                a->right = newnode;
                newnode->parent = a;
                return;
            }
        }
    }

    void DFS(Node* a) {
        if(a==NULL) return;

        DFS(a->left);
        DFS(a->right);
        cout<<a->id<<"\n";
    }

    int Height(Node* a) {
        if(a==NULL) return 0;
        return 1 + max(Height(a->left), Height(a->right));
    }

    int Nodes(Node* a) {
        if(a==NULL) return 0;
        return 1 + Nodes(a->left) + Nodes(a->right);
    }

    bool isPerfectBinary() {
        int h = Height(root);
        int nodes = Nodes(root);

        return nodes == pow(2, h) - 1;
    }

    bool isComplete() {
        if(root == NULL) return true;

        queue<Node*>q;
        q.push(root);

        bool foundNull = false;

        while(!q.empty()) {
            Node* curr = q.front();
            q.pop();

            if(curr==NULL) {
                foundNull = true;
            }
            else {
                if(foundNull) return false;

                q.push(curr->left);
                q.push(curr->right);
            }
        }
        return true;
    }
};

int main()
{
    BinaryTree bt;
    bt.Insert(0);
    bt.Insert(1);
    bt.Insert(2);
    bt.Insert(3);
    bt.Insert(4);
    bt.Insert(5);
    bt.Insert(6);
    cout<<bt.isComplete()<<"\n";
    return 0;
}