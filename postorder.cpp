#include <iostream>
#include <stack>
using namespace std;

// Definition of the tree node
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// Function to build the tree using preorder input
// Use -1 to represent NULL nodes
Node* buildTree() {
    int value;
    cin >> value;

    if (value == -1)
        return NULL;

    Node* root = new Node(value);
    root->left = buildTree();
    root->right = buildTree();

    return root;
}

// Iterative Postorder Traversal using two stacks
void postorderTraversal(Node* root) {
    if (root == NULL)
        return;

    stack<Node*> st1, st2;
    st1.push(root);

    while (!st1.empty()) {
        Node* curr = st1.top();
        st1.pop();
        st2.push(curr);

        // Push left and right children into the first stack
        if (curr->left != NULL)
            st1.push(curr->left);
        if (curr->right != NULL)
            st1.push(curr->right);
    }

    // Print nodes from the second stack
    while (!st2.empty()) {
        cout << st2.top()->data << " ";
        st2.pop();
    }
}

int main() {
    cout << "Enter the tree in preorder format (-1 for NULL): ";
    Node* root = buildTree();

    cout << "Postorder Traversal: ";
    postorderTraversal(root);
    cout << endl;

    return 0;
}