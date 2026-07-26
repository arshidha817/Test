class TreeNode {
public:    
	int val;
    	TreeNode* left;
    	TreeNode* right;
    	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class TreeUtils {
	public:
		int sumTree(TreeNode *root){
			if(root == nullptr) return 0;
			return (root->val + sumTree(root->left) + sumTree(root->right));
		}
};

int main(){
	TreeNode * head = new TreeNode(10);
	head->left = new TreeNode(5);
	head->right = new TreeNode(6);
	TreeUtils t;
	int total = t.sumTree(head);

return 0;
}