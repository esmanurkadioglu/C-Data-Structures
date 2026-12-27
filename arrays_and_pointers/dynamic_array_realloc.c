#include <stdio.h>
#include <stdlib.h>

int main() {
	int capacity = 2;
	int size =0;
	
	int *arr = malloc(capacity*sizeof(int));
	
	if(arr==NULL) {
		printf("Memory allocation failed!\n");
		return 1;
	}
	
	// Add initial elements
	arr[size++] = 10;
	arr[size++] = 20;
	
	printf("Initial Array: ");
	for(int i =0;i<size;i++) {
		printf("%d ", arr[i]);
	}
	
	// Increase array capacity
	capacity = 5;
	
	int *temp= realloc(arr, capacity*sizeof(int));
	
	if(temp==NULL) {
		printf("\nMemory reallocation failed!\n");
		free(arr);
		return 1;
	}
	
	arr = temp;
	
	// Add new elements
	arr[size++] = 30;
	arr[size++] = 40;
	arr[size++] = 50;
	
	printf("\nExpanded Array: ");
	for(int i=0;i<size;i++) {
		printf("%d ", arr[i]);
	}
	
	printf("\nArray Capacity: %d\n", capacity);
	
	// Release allocated memory
	free(arr);
	arr =NULL;
	
	return 0;
}