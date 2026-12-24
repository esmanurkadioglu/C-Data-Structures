#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node * left;
	struct node * right;
};

typedef struct node Node;

Node * root; // beginning of the tree

Node * findPosition(int data, Node *current)
{
	if(data>current->data) {
		if (current->right==NULL) return current; // no data left
	   else return findPosition(data, current->right); // check for subtree
	}
	 else {
	 	if (current->left==NULL) return current;
	   else return findPosition(data, current->left);
	 }  
}

void addNode(Node *newNode)
{
	//Find the correct position of the data 
	Node *position=findPosition(newNode->data, root);
	//check with this found node data to update tree
	if(position->data > newNode->data)
	position->left=newNode;
	else
	position->right=newNode;
}

void add(int data)
{
	// create a new node and initialize it
	Node *newNode=(Node*)malloc(sizeof(Node));
	newNode->data=data;
	newNode->left=NULL;
	newNode->right=NULL;
	
	if(root==NULL) root=newNode;
	else addNode(newNode);
}

void preorder(Node *current)
{
	printf("data:%d\n", current->data);
	if(current->left!=NULL) preorder(current->left);
	if(current->right!=NULL) preorder(current->right);
}

void inorder(Node *current)
{
	if(current->left!=NULL) inorder(current->left);
	printf("data:%d\n", current->data);
	if(current->right!=NULL) inorder(current->right);
}

void postorder(Node *current)
{
	if(current->left!=NULL) postorder(current->left);
	if(current->right!=NULL) postorder(current->right);
	printf("data:%d\n", current->data);
}

int main() 
{
	add(12);
	add(5);
	add(21);
	add(1);
	add(15);
	add(41);
	add(7);
	add(14);
	add(44);
	
	printf("--- Inorder ---\n");
	inorder(root);
	printf("--- Preorder ---\n");
	preorder(root);
	printf("--- Postorder ---\n");
	postorder(root);
	
	return 0;
}