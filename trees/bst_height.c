#include <stdio.h>
#include <stdlib.h>

struct node{
	int data;
	struct node *left;
	struct node *right;
};

typedef struct node Node;

Node* createNode(int data) {
	Node* newNode= (Node*)malloc(sizeof(Node));
	newNode->data=data;
	newNode->left = NULL;
	newNode->right = NULL;
	return newNode;
}

Node* insert(Node* root, int data) {
	if(root==NULL) return createNode(data);
	if(data < root->data) root->left = insert(root->left, data);
	else if(data > root->data) root->right = insert(root->right, data);
	return root;	
}

int findHeight(Node* root) {
	if(root==NULL) return -1;
	int leftHeight = findHeight(root->left);
	int rightHeight = findHeight(root->right);
	return(leftHeight> rightHeight ? leftHeight : rightHeight) +1;
}

int main() {
	Node* root = NULL;
	int values[] = {12, 5, 21, 1, 15, 41, 14, 44};
	int n = sizeof(values) / sizeof(values[0]);
	
	for(int i =0;i<n;i++) {
		root= insert(root, values[i]);
	} 
	
	printf("Height of the BST: %d\n", findHeight(root));
	return 0;
}









