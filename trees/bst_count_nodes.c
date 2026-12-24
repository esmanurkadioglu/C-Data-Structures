#include <stdio.h>
#include <stdlib.h>

struct node{
	int data;
	struct node *left;
	struct node *right;
};
typedef struct node Node;

Node* createNode(int data) {
	Node* newNode =(Node*)malloc(sizeof(Node));
	newNode->data=data;
	newNode->left=NULL;
	newNode->right=NULL;
	return newNode;
}

Node* insert(Node* root, int data) {
	if(root==NULL) return createNode(data);
	if(data<root->data) root->left = insert(root->left, data);
	else if (data>root->data) root->right=insert(root->right, data);
	return root;
}

int countTotalNodes(Node* root) {
	if(root==NULL) return 0;
	return 1 + countTotalNodes(root->left) + countTotalNodes(root->right);
}

int countLeafNodes(Node* root) {
	if(root==NULL) return 0;
	if(root->left ==NULL && root->right == NULL) return 1;
	return countLeafNodes(root->left) + countLeafNodes(root->right);
}

int main() {
	Node* root=NULL;
	int values[] = {50, 30, 70, 20, 40, 60, 80};
	int n=sizeof(values)/sizeof(values[0]);
	
	for(int i=0;i<n;i++) 
	root = insert(root, values[i]);
	
	printf("Total Nodes: %d\n", countTotalNodes(root));
	printf("Leaf Nodes: %d\n", countLeafNodes(root));
	return 0;	
}