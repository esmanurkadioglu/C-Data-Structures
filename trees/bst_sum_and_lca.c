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
	newNode->data =data;
	newNode->left=NULL;
	newNode->right=NULL;
	return newNode;
}


Node* insert(Node* root, int data) {
	if(root ==NULL) return createNode(data);
	if(data< root->data)
	    root->left =insert(root->left, data);
	else if(data > root->data)
	    root->right = insert(root->right, data);
	return root;
}


int sumNodes(Node* root) {
	if(root==NULL) return 0;
	return root->data + sumNodes(root->left) + sumNodes(root->right);
}

Node* findLCA(Node* root, int n1, int n2) {
	if(root==NULL) return NULL;
	if(n1<root->data && n2 < root->data)
	   return findLCA(root->left, n1, n2);
	if(n1>root->data && n2>root->data)
	   return findLCA(root->right, n1, n2);
	return root;
}

int main() {
	Node* root = NULL;
	int values[] = {20, 10, 30, 5, 15, 25, 35};
	int n = sizeof(values) / sizeof(values[0]);
	
	for(int i = 0; i<n;i++)
	    root = insert(root, values[i]);
	    
	printf("Sum of all nodes: %d\n", sumNodes(root));
	
	Node* lca = findLCA(root, 5, 15);
	if(lca!=NULL)
	   printf("LCA of 5 and 15: %d\n", lca->data);
	   
	return 0;
}
