#include <stdio.h>
#include <stdlib.h>

int front, rear;
int maxSize;
int *queue;

void initialize(int _size) {
	maxSize=_size;
	queue=(int*)malloc(sizeof(int)*_size); // create queue
	front=rear=0;
}

int isEmpty() {
	return front==rear;
}


int isFull() {
	return rear==maxSize;
}

void getFront() {
	if(!isEmpty()) {
		printf("The first item in the queue: %d\n", queue[front]);
	} else {
		printf("Queue is empty!...\n");
	}
}

void getRear() {
	if(!isEmpty()) printf("The last item in the queue: %d\n", queue[rear-1]);
	else printf("Queue is empty!\n"); 
}

void enqueue(int _item) {
	if(!isFull()) {
		queue[rear++]=_item;
		getRear();
	}else {
		printf("Queue is full!\n");
	}
}

void shiftItems() {
	int i;
	for(int i=1;i<rear;i++) {
		queue[i-1]=queue[i];
	}
}

void dequeue() {
	if(!isEmpty()) {
		shiftItems();
		rear--;
		getFront();
	} else {
		printf("Queue is empty!\n");
	}
}

void displayQueue() {
	int i;
	for(i=0;i<rear;i++) {
		printf("Item: %d\n", queue[i]);
	}
	printf("Total items in the queue is %d\n", rear);
}

int main() {
	int size;
	// initialize a queue with count of items equal to the size 
	printf("Please enter the size of the queue:");
	scanf("%d", &size);
	initialize(size);
	dequeue(); // empty queue check
	enqueue(12);
	enqueue(1);
	enqueue(2);
	enqueue(21);
	displayQueue();
	enqueue(33); // check full queue for the size of 4
	dequeue();
	displayQueue();
	return 0;
}

