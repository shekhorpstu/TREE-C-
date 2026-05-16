#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

static int index = -1;

Node* buildTree(vector<int> preorder){
    index++;

    if(preorder[index] == -1){
        return NULL;
    }

    Node* root = new Node(preorder[index]);
    root->left = buildTree(preorder); // Left
    root->right = buildTree(preorder);//Right

    return root;
}

int main(){
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root =  buildTree(preorder);
    cout<<"Root of the tree is : "<<root->data<<endl;
     cout<<"Left of the tree is : "<<root->left->data<<endl;
      cout<<"Right of the tree is : "<<root->right->data<<endl;
      return 0;
}