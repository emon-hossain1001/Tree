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
    Node* allnodes[6];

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

    void print_tree_info() {
        for(int i=0; i<6; i++) {
            int p,l,r;
            p = l = r = -1;

            if(allnodes[i]->parent != NULL) p = allnodes[i]->parent->id;
            if(allnodes[i]->Left != NULL) l = allnodes[i]->Left->id;
            if(allnodes[i]->Right != NULL) r = allnodes[i]->Right->id;

            cout<<"Node "<<i<<" -> \n";
            cout<<"Parent = "<<p<<"\n";
            cout<<"Left child = "<<l<<"\n";
            cout<<"Right child = "<<r<<"\n";
        }
    }
};

int main()
{
    BinaryTree bt;
    bt.Build_binary_tree();
    bt.print_tree_info();
    return 0;
}