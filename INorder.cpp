#include<iostream>
#include<stack>
using namespace std;

// Definition of the tree node
struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int value){
        data = value;
        left = right = NULL;
    }
};

// Fucntion to build the binary tree 
Node* buildTree(){
    int value;
    cin>>value;

    if(value == -1){
        return NULL;
    }

    Node* root = new Node(value);
    root->left = buildTree();
    root->right = buildTree();
    return root;
}

// Iterative inorder traversal using stack
void inorderTraversal(Node* root){
    stack<Node*> st;
    Node* current = root;

    while(current != NULL || !st.empty()){
        // Traverse to the leftmost node
       while(current != NULL){
         st.push(current);
        current = current->left;
       }

       // visit the node
    current = st.top();
    st.pop();
    cout<<current->data <<" ";
       // Move to the right subtree
       current = current->right;

    }
}

int main(){
    cout<<"Enter the tree : "<<endl;
    Node* root = buildTree();

    cout<<"Inorder Traversal: "<<endl;
    inorderTraversal(root);
    cout<<endl;

    return 0;
}
