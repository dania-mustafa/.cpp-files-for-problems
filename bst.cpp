#include <iostream>
#include <stack>
#include <queue>
using namespace std;

class BST {
private:
	struct TreeNode {
		int value;
		TreeNode* left, * right;
		//TreeNode(int x){ 
			//left = right = nullptr;	
			//value=x; 
		//}
	};

	TreeNode* root;

	// Helper function to get the height of BST
	int getHeight(TreeNode* node) const {
		if (node == nullptr)	return 0;
		int leftH = getHeight(node->left);
		int rightH = getHeight(node->right);
		return (1 + (leftH > rightH ? leftH : rightH));
	}

	// helper function to find in-order predecessor
	TreeNode* findMaxFromLeft(TreeNode* node) {
		while (node && node->right != nullptr) {
			node = node->right;
		}
		return node;
	}

	// Helper function to delete a node from BST
	void deleteNode(int val, TreeNode*& node) {
		// Base Case: Value not found in tree
		if (node == nullptr) {
			return;
		}
		// 1. Search for the node to delete
		if (val < node->value) {
			deleteNode(val, node->left);
		}
		else if (val > node->value) {
			deleteNode(val, node->right);
		}
		// 2. Node found (val == node->value)
		else {
			// Case 1 & 2: Node has 0 or 1 child (Right child only / No child)
			if (node->left == nullptr) {
				TreeNode* temp = node;
				node = node->right; // Reference updates parent's left/right pointer automatically
				delete temp;
			}
			// Case 2: Node has 1 child (Left child only)
			else if (node->right == nullptr) {
				TreeNode* temp = node;
				node = node->left;
				delete temp;
			}
			// Case 3: Node has 2 children
			else {
				// Find maximum in the left subtree (In-Order Predecessor)
				TreeNode* temp = findMaxFromLeft(node->left);
				// Copy predecessor's data to current node
				node->value = temp->value;
				// Delete predecessor from left subtree
				deleteNode(temp->value, node->left);
			}
		}
	}

	// Function for in-order display
	void inOrder(TreeNode* p) const {
		if (p == NULL) return;
		else {
			inOrder(p->left);
			cout << p->value << " ";
			inOrder(p->right);
		}
	}

/*
Starting from the root node, keep pushing nodes into the stack while moving to the left child.
When node becomes null, pop a node from the stack, print its value and move to the right node.
*/
	void InOrder(TreeNode* root) {
		TreeNode* current = root;
		stack<TreeNode*> stack;
		while (!stack.empty() || current != NULL) {
			// Push left nodes
			while (current != NULL) {
				stack.push(current);
				current=current->left;
			}
			// Pop the left-most node
			current = stack.top();
			stack.pop();
			// Print it
			cout << current->value << " ";
			// Move to right side
			current = current->right;
		}
	}

	// Function for pre-order display
	void preOrder(TreeNode* p) const {
		if (p == NULL) return;
		else {
			cout << p->value << " ";
			preOrder(p->left);
			preOrder(p->right);
		}
	}
/* Create an empty stack and push root node to stack.
   Do the following while is not empty.
       Pop an item from the stack and print it.
       Push right child of a popped item to stack
       Push left child of a popped item to stack */
	void PreOrder(TreeNode* root) {
		stack<TreeNode*> stack;
		stack.push(root);
		while (!stack.empty()) {
			TreeNode* current = stack.top();
			cout << current->value << " ";
			stack.pop();
			// The right child is pushed before the left child to make sure that the left subtree is processed first.
			if (current->right) stack.push(current->right);
			if (current->left) stack.push(current->left);
		}
	}

	// Function for post-order display
	void postOrder(TreeNode* p) const {
		if (p == NULL) return;
		else {
			postOrder(p->left);
			postOrder(p->right);
			cout << p->value << " ";
		}
	}

	void PostOrder(TreeNode* root) {
		if (root == NULL) return;
		stack<TreeNode*> stack;
		do {
			while (root) {
				if (root->right) 
					stack.push(root->right);
				stack.push(root);

				root=root->left;
			}
			root = stack.top();
			stack.pop();

			TreeNode* top = NULL;
			if (!stack.empty()) top = stack.top();
			if (root->right && top == root->right) {
				stack.pop();
				stack.push(root);
				root = root->right;
			}
			else {
				cout << root->value;
				root=NULL;
			}
		}
		while (!stack.empty());
	}

	// Destructor helper to free all nodes
	void destroyTree(TreeNode* node) {
		if (node == nullptr) return;
		destroyTree(node->left);
		destroyTree(node->right);
		delete node;
	}

public:
	// Constructor
	BST() {
		root = NULL;
	}

	// Destructor
	~BST() {
		destroyTree(root);
	}

	void traversals() {
		cout << "\nPre-order traversal: ";
		preOrder(root);
		cout << "\nIn-order traversal: ";
		inOrder(root);
		cout << "\nPost-order traversal: ";
		postOrder(root);
	}

	// Function to check if a number is in BST
	bool searchNode(int num) {
		TreeNode* nodePtr = root;
		while (nodePtr != NULL) {
			if (nodePtr->value == num) return true;
			else if (num < nodePtr->value)	nodePtr = nodePtr->left;
			else nodePtr = nodePtr->right;
		}
		return false;
	}

	// Recursive search function
	TreeNode* Find(TreeNode* curr, int key) {
		if (curr == NULL || curr->value == key)	return curr;
		else if (key < curr->value)
			return (Find(curr->left, key));
		else return (Find(curr->right, key));
	}

	// Function to insert value
	bool insertNode(int num) {
		TreeNode* newNode;
		newNode = new TreeNode{ num, NULL, NULL };
		if (!root) {
			root = newNode;
			return true;
		}
		else {
			TreeNode* nodePtr = root;
			while (nodePtr != NULL) {

				// Left
				if (num < nodePtr->value) {
					if (nodePtr->left)	nodePtr = nodePtr->left;
					else {
						nodePtr->left = newNode;
						return true;
					}//end of else
				}// end of if left

				// Right 
				else if (num > nodePtr->value) {
					if (nodePtr->right)	nodePtr = nodePtr->right;
					else {
						nodePtr->right = newNode;
						return true;
					}//end of else
				}//end of else if

				// Duplicate value case
				else {
					delete newNode;
					return false;
				}//end else
			}//end while
			return false;
		}// end else

	}

	// Function to display height of BST
	void Height() const {
		cout << "\nHeight is :" << getHeight(root) << endl;
	}

	// Function to remove a value form BST
	void removeNode(int val) {
		deleteNode(val, root);
	}
};

int main() {
	BST BStree;
	cout << "Enter elements to add in the BST (-1 TO STOP):";
	int value;
	while (cin >> value && value != -1) {
		BStree.insertNode(value);
	}
	cout << "--- Traversals ---";
	BStree.traversals();
	BStree.Height();
	//BStree.inOrder();
	return 0;
}