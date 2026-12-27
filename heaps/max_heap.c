#include <stdio.h> 

#define MAX_SIZE 100

typedef struct{
	int arr[MAX_SIZE];
	int size;
}MaxHeap;

// Swap two elements
void swap(int *a, int *b) {
	int temp = *a;
	*a = *b;
	*b=temp;
}

// Move an element upward 
void heapifyUp(MaxHeap *heap, int index) {
	while(index > 0) {
		int parent = (index-1) /2;
		
		if(heap->arr[parent] < heap->arr[index]){
			swap(&heap->arr[parent], &heap->arr[index]);
			index = parent;
		}
		else {
			break;
		}
	}
}

// Insert a new element
void insert(MaxHeap *heap, int value) {
	if(heap->size == MAX_SIZE){
		printf("Heap is full.\n");
		return;
	}
	
	int index = heap->size;
	heap->arr[index] = value;
	heap->size++;
	
	heapifyUp(heap, index);	
}

// Move an element downward
void heapifyDown(MaxHeap *heap, int index) {
	while(1) {
		int largest = index;
		int left = 2 * index+1;
		int right = 2 * index +2;
		
		if(left<heap->size &&
		heap->arr[left] > heap->arr[largest]) {
			largest=left;
		}
		
		if(right < heap->size &&
		heap->arr[right] > heap->arr[largest]) {
			largest = right;
		}
		
		if(largest == index) {
			break;
		}
		
		swap(&heap->arr[index], &heap->arr[largest]);
		index=largest;
	}
}

// Remove and return the maximum element
int extractMax(MaxHeap *heap, int *maxValue) {
	if(heap->size==0) {
		return 0;
	}
	
	*maxValue = heap->arr[0];
	
	heap->arr[0] = heap->arr[heap->size-1];
	heap->size--;
	
	if(heap->size>0) {
		heapifyDown(heap, 0);
	}
	return 1;
}

// Display heap elements
void display(MaxHeap *heap) {
	printf("Max Heap: ");
	for(int i =0;i<heap->size;i++) {
		printf("%d ", heap->arr[i]);
	}
	printf("\n");
}

int main(){
	MaxHeap heap;
	heap.size = 0;
	
	insert(&heap, 40);
	insert(&heap, 20);
	insert(&heap, 60);
	insert(&heap, 10);
	insert(&heap, 50);
	insert(&heap, 30);
	
	printf("After Insertion:\n");
	display(&heap);
	
	int maxValue;
	
	if(extractMax(&heap, &maxValue)) {
		printf("\nExtracted Maximum: %d\n", maxValue);
	}
	
	printf("\nAfter Extract Max:\n");
	display(&heap);
	
	return 0;
}
