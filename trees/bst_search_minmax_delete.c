#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node *left;
	struct node *right;
};
typedef struct node Node;

Node *root; //beginning of the tree

Node * findPosition(int data, Node *current)
{
	if(data>current->data) {
		if (current->right==NULL) return current; // no data left
	   else return findPosition(data, current->right); // check for subtree
	}
	 else {
	 	if (current->left==NULL) return current;
	   else return findPosition(data,current->left);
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


Node * findBiggest(Node * cur)
{
	if(cur->right!=NULL) return findBiggest(cur->right);
	else return cur; 
}

Node * findSmallest(Node * cur)
{
	if(cur->left!=NULL) return findSmallest(cur->left);
	else return cur; 
}

Node * findParent(int data, Node *cur)
{
    if(data==root->data) return NULL; //no parent
    //one of the child may be NULL, so that check each sub-tree
    //separately
    if(cur->right!=NULL) 
       if(cur->right->data==data) return cur;
       
    if(cur->left!=NULL)
       if(cur->left->data==data) return cur;
       
    if(cur->data < data) return findParent(data, cur->right);
    else return findParent(data, cur->left);
}


Node * findData(int data, Node * cur) 
{
 if(cur->data==data) return cur;
 if(cur->data < data){
 	if(cur->right==NULL) return NULL;
 	else return findData(data,cur->right);
 }
 else {
 	if(cur->left==NULL) return NULL;
 	else return findData(data,cur->left);
 }
 
}



void del(int data) 
{
	Node *cur= root;
	Node *par=root;
	cur=findData(data, cur); 
	printf("Current value in the tree is %d\n", cur->data); 
	if(cur!=NULL) { //we found data in the tree
		if(cur->left==NULL && cur->right==NULL) {// we found a leaf node
		// find parent of current node 
			par=findParent(cur->data, par);
          if(par!=NULL)
		    	printf("Parent value in the tree is %d\n", par->data);

			// set parent links 
			if(par->data < cur->data) par->right=NULL;
			else par->left=NULL;
			free(cur);
		}
	}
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
	
	inorder(root);
	printf("Biggest value in the tree is %d\n", findBiggest(root)->data);
	printf("Smallest value in the tree is %d\n", findSmallest(root)->data);
	
	printf("Parent value in the tree is %d\n", findParent(15, root)->data);
	printf("Current value in the tree is %d\n", findData(41, root)->data);
	
	
	del(14);
	inorder(root);
	
	
	return 0;
}	
