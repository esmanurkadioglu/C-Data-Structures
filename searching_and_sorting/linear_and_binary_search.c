#include <stdio.h>

int linearSearch(int arr[], int size, int target) {
	for(int i=0;i<size;i++) {
		if(arr[i]==target) {
			return i;
		}
	}
	return -1;
}

int binarySearch(int arr[], int size, int target) {
	int low=0;
	int high=size-1;
	
	while(low<=high) {
		int mid = low + (high-low)/2;
		
		if(arr[mid]==target) {
			return mid;
		}
		else if(arr[mid]<target){
			low =mid+1;
		}
		else {
			high =mid-1;
		}
	}
	return -1;
}


int main() {
	int arr[] = {10, 20, 30, 40, 50, 60};
	int size = sizeof(arr)/sizeof(arr[0]);
	int target =40;
	
	int linearResult = linearSearch(arr, size, target);
	int binaryResult = binarySearch(arr, size, target);
	
	printf("Linear Search: ");
	if(linearResult!=-1)
	printf("Element found at index %d\n", linearResult);
	else 
	printf("Element not found.\n");
	
	printf("Binary Search: ");
	if(binaryResult!=-1)
	printf("Element found at index %d\n", binaryResult);
	else 
	printf("Element not found.\n");
	
	return 0;
}




