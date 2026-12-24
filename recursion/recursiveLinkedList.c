#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
	int data;
	struct Node *next;
} Node;

Node *createNode(int data) {
	Node *newNode = (Node*)malloc(sizeof(Node));
	if(newNode==NULL) {
		printf("Memory allocation failed.\n");
		exit(1);
	}
	newNode->data = data;
	newNode->next = NULL;
	return newNode;
}

// Time Complexity: O(n)
// Space Complexity: O(n) - recursion call stack
void printReverse(const Node *head) {
	if(head == NULL) return; // base case
	
	printReverse(head->next);
	
	printf("%d ", head->data);
}

int searchRecursive(const Node *head, int target) {
	if(head==NULL) {
		return 0;
	}
	
	if(head->data == target) return 1;
	
	return searchRecursive(head->next, target);
}

void freeList(Node *head) {
	if(head==NULL) return;
	
	freeList(head->next);
	free(head);
}

int main() {
	Node *head = createNode(10);
	head->next = createNode(20);
	head->next->next = createNode(30);
	head->next->next->next = createNode(40);
	
	printf("Linked list in reverse: ");
	printReverse(head);
	printf("\n");
	
	int target = 30;
	printf("Is %d in the list? %s\n", target, searchRecursive(head, target) ? "Yes" : "No");
	
	freeList(head);
	return 0;
}









