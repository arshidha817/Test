#include <iostream>
#include <vector>
#include <string>
#include <sstream>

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

class Tree{
    private:
        int idx = -1;
    public:
        Node* buildTree(vector<int> input){
            idx++;
            if(input[idx]==-1 ) return nullptr;
            Node* root = new Node(input[idx]);
            root->left = buildTree(input);
            root->right = buildTree(input);
            return (root);
        }
};

int main(){
    int n;
    vector<int> input;
    string line;
    getline(cin, line);

    stringstream ss(line);
    int nums;

    while(ss>>nums){
        input.push_back(nums);
    }
    Tree t;
    Node* root = t.buildTree(input);
    

    return 0;
}
