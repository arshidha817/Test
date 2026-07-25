#include <iostream>
#include <vector>

using namespace std;

class Node {
    public:
        int data;
        Node* left, * right;
        Node(int key){
            data = key;
            left = nullptr;
            right = nullptr;
        }
};

static int idx = -1;

Node* buildTree(vector<int> input){
    idx++;
    if(input[idx]==-1 ) return nullptr;
    Node* root = new Node(input[idx]);
    root->left = buildTree(input);
    root->right = buildTree(input);
    return (root);
}

int main(){
    int n;
    vector<int> input = {4, 5, 7, -1, -1, -1, 3, -1, 3, 0, -1, 5, -1, -1, -1};

    Node* root = buildTree(input);
    cout << root->data<< endl;
    cout << root->left->data<< endl;
    cout << root->right->data<< endl;

    return 0;
}