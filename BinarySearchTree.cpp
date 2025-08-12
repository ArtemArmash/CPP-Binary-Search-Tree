#include <iostream>

using namespace std;

template<typename T>
class BinaryTreeSearch {
private:
	struct Node {
		Node* right;
		Node* left;
		T data;

		Node(T data = T(), Node* right = nullptr, Node* left = nullptr) {
			this->data = data;
			this->right = right;
			this->left = left;
		}
	};
	Node* root;
	Node* insertRecursive(Node* root, T value) {
		if (root == nullptr) {
			return new Node(value);
		}
		else {
			if (value < root->data) {
				root->left = insertRecursive(root->left, value);
			}
			else if (value > root->data) {
				root->right = insertRecursive(root->right, value);
			}
			return root;
		}
	}
	void traverse_in_order_recursive(Node* root) {
		if (root == nullptr) {
			return;
		}
		traverse_in_order_recursive(root->left);
		cout << root->data << " ";
		traverse_in_order_recursive(root->right);
	}
	bool searchRecursive(Node* root, T value) {
		if (root == nullptr) {
			return false;
		}
		else {
			if (value == root->data) {
				return true;
			}
			if (value < root->data) {
				return searchRecursive(root->left, value);
			}
			else {
				return searchRecursive(root->right, value);
			}
		}
	}
	Node* findMin_erase(Node* root) {
		Node* current = root;
		while (current->left != nullptr) {
			current = current->left;
		}
		return current;
	}
	Node* eraseRecursive(Node* root, T value) {
		if (root == nullptr) {
			return nullptr;
		}
		else {
			if (value < root->data) {
				root->left = eraseRecursive(root->left, value);
			}
			else if(value > root->data) {
				root->right = eraseRecursive(root->right, value);
			}
			else {
				cout << "Deleting node with value: " << value << endl;
					if (root->left == nullptr && root->right == nullptr) {
						delete root;
						return nullptr;
					}
					else if (root->left != nullptr && root->right == nullptr) {
						Node* tmp = root->left;
						delete root;
						return tmp;
					}
					else if (root->left == nullptr && root->right != nullptr) {
						Node* tmp = root->right;
						delete root;
						return tmp;
					}
					else {
						Node* minNode = findMin_erase(root->right);
						root->data = minNode->data;
						root->right = eraseRecursive(root->right, minNode->data);
						return root;
					}
			}
			return root;
		}
	}
public:
	BinaryTreeSearch(Node* root = nullptr) {
		this->root = root;
	}
	Node* findMin() {
		if (root == nullptr) {
			return nullptr;
		}
		else {
			Node* current = root;
			while (current->left != nullptr) {
				current = current->left;
			}
			return current;
		}
	}
	Node* findMax() {
		if (root == nullptr) {
			return nullptr;
		}
		else {
			Node* current = root;
			while (current->right != nullptr) {
				current = current->right;
			}
			return current;
		}
	}
	void erase(T value) {
		root = eraseRecursive(root, value);
	}
	void insert(T value) {
		root = insertRecursive(root, value);
	}
	
	void traverse_in_order() {
		traverse_in_order_recursive(root);
		cout << endl;
	}
	bool search(T value) {
		return searchRecursive(root, value);
	}
};
int main() {
	BinaryTreeSearch<int>bn;
	bn.insert(20);
	bn.insert(30);
	bn.insert(10);
	bn.insert(15);
	bn.insert(5);
	bn.insert(25);
	bn.insert(35);
	bn.insert(29);
	bn.insert(7);
	bn.insert(17);
	bn.insert(23);
	bn.traverse_in_order();
	if (bn.search(232)) {
		cout << "\nYep\n";
	}
	else {
		cout << "\nNah\n";
	}
	auto getMin = bn.findMin();
	cout << getMin->data;
	cout << endl;
	auto getMax = bn.findMax();
	cout << getMax->data;
	cout << endl;
	bn.erase(7);
	bn.traverse_in_order();
}