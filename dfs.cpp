#include <bits/stdc++.h>
using namespace std;

class Node{
public:
    int id;
    Node* Left;
    Node* Right;
    Node* parent;
};

class BinaryTree{
public:
    Node* root;

    BinaryTree() {
        root = NULL;
    }

    Node* CreateNewNode(int x) {
        Node* newnode = new Node;
        newnode->id = x;
        newnode->Left = NULL;
        newnode->Right = NULL;
        newnode->parent = NULL;
        return newnode;
    }

    void Build_binary_tree() {
        Node* allnodes[6];
        for(int i=0; i<6; i++) {
            allnodes[i] = CreateNewNode(i);
        }

        allnodes[0]->Left = allnodes[1];
        allnodes[0]->Right = allnodes[2];

        allnodes[1]->Left = allnodes[5];
        allnodes[1]->parent = allnodes[0];

        allnodes[2]->Left = allnodes[3];
        allnodes[2]->Right = allnodes[4];
        allnodes[2]->parent = allnodes[0];

        allnodes[3]->parent = allnodes[2];

        allnodes[4]->parent = allnodes[2];

        allnodes[5]->parent = allnodes[1];

        root = allnodes[0];
    }

    void BFS() {
        queue<Node*> q;
        q.push(root);

        while(!q.empty()) {
            Node* a = q.front();
            q.pop();

            int p = -1, l = -1, r = -1;
            if(a->Left!=NULL) l = a->Left->id;
            if(a->Right!=NULL) r = a->Right->id;
            if(a->parent!=NULL) p = a->parent->id;

            cout<<"Node -> "<<a->id<<"\n";
            cout<<"Parent = "<<p<<"\n";
            cout<<"Left child = "<<l<<"\n";
            cout<<"Right child = "<<r<<"\n";

            if(a->Left!=NULL) q.push(a->Left);
            if(a->Right!=NULL) q.push(a->Right);
        }
    }

    void DFS(Node* a) {
        if(a==NULL) {
            return;
        }
        cout<<a->id<<" ";
        DFS(a->Left);
        DFS(a->Right);
    }

    void call_dfs() {
        DFS(root);
        cout<<"\n";
    }
};

int main()
{
    BinaryTree bt;
    bt.Build_binary_tree();
    // bt.BFS();
    bt.call_dfs();
    return 0;
}