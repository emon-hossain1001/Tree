#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int id;
    int val;
    Node* left;
    Node* right;
    Node* parent;
};

class BinaryTree {
public:
    Node* root;

    BinaryTree() {
        root = NULL;
    }

    Node* CreateNewNode(int id, int val) {
        Node* newnode = new Node;
        newnode->id = id;
        newnode->val = val;
        newnode->left = NULL;
        newnode->right = NULL;
        newnode->parent = NULL;
        return newnode;
    }

    void Insert(int id, int val) {
        Node* newnode = CreateNewNode(id, val);
        if(root==NULL) {
            root = newnode;
            return;
        }
        queue<Node*>q;
        q.push(root);

        while(!q.empty()) {
            Node* a = q.front();
            q.pop();
            if(a->left!=NULL) q.push(a->left);
            else {
                a->left = newnode;
                newnode->parent = a;
                return;
            }
            if(a->right!=NULL) q.push(a->right);
            else {
                a->right = newnode;
                newnode->parent = a;
                return;
            }
        }
    }

    void DFS(Node* a) {
        if(a==NULL) return;

        cout<<a->id<<"\n";
        DFS(a->left);
        DFS(a->right);
    }

    void Search(Node* a, int val) {
        if(a==NULL) return;

        if(a->val==val) {
            cout<<a->id<<" ";
        }
        Search(a->left, val);
        Search(a->right, val);
        // cout<<"\n";
    }

    int Height(Node* a) {
       if(a==NULL) return 0;

       int left = Height(a->left);
       int right = Height(a->right);

       return max(left, right) + 1;
    }
};

int main()
{
    BinaryTree bt;
    bt.Insert(0, 3);
    bt.Insert(1, 5);
    bt.Insert(2, 3);
    bt.Insert(3, 3);
    bt.Insert(4, 5);
    bt.Insert(5, 8);

    // bt.DFS(bt.root);
    // bt.Search(bt.root, 3);
    cout<<bt.Height(bt.root)<<"\n";
    return 0;
}