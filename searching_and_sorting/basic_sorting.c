#include <stdio.h>

void printArray(int arr[], int size) {
	for(int i =0;i<size;i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
}

// Bubble Sort
void bubbleSort(int arr[], int size) {
	for(int i =0;i<size-1;i++) {
		for(int j=0;j<size-i-1;j++) {
			if(arr[j]>arr[j+1]) {
				int temp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
}

// Selection Sort
void selectionSort(int arr[], int size){
	for(int i=0;i<size-1;i++) {
		int minIndex=i;
		
		for(int j=i+1;j<size;j++) {
			if(arr[j]< arr[minIndex]) {
				minIndex=j;
			}
		}
		int temp=arr[i];
		arr[i] = arr[minIndex];
		arr[minIndex] = temp;
	}
}

// Insertion Sort
void insertionSort(int arr[], int size) {
	for(int i =1; i<size; i++) {
		int key=arr[i];
		int j=i-1;
		
		while(j>=0 && arr[j] > key) {
			arr[j+1] = arr[j];
			j--;
		}
		arr[j+1] = key;
	}
}

int main() {
	int arr1[] = {64, 25, 12, 22, 11};
	int arr2[] = {64, 25, 12, 22, 11};
	int arr3[] = {64, 25, 12, 22, 11};
	
	int size = sizeof(arr1)/ sizeof(arr1[0]);
	
	bubbleSort(arr1, size);
	selectionSort(arr2, size);
	insertionSort(arr3, size);
	
	printf("Bubble Sort: ");
	printArray(arr1, size);
	
	printf("Selection Sort: ");
	printArray(arr2, size);
	
	printf("Insertion Sort: ");
	printArray(arr3, size);
	
	return 0;
}
