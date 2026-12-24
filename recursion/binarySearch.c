#include <stdio.h>

// Time Complexity: O(logn)
// Space Complexity: O(logn)

int binarySearchRecursive(const int arr[], int left, int right, int target) {
	if(left > right) {
		return -1;
	}
	
	int mid = left + (right-left)/2;
	
	if(arr[mid] == target) {
		return mid;
	}
	
	if(target < arr[mid]) {
		return binarySearchRecursive(arr, left, mid-1, target);
	}
	return binarySearchRecursive(arr, mid+1, right, target);
	
	
}


int main() {
	int arr[] = {3, 8, 15, 23, 42, 56, 72, 91};
	int size = sizeof(arr) / sizeof(arr[0]);
	int target = 42;
	
	int result = binarySearchRecursive(arr, 0, size-1, target);
	
	if(result!= -1) {
		printf("Target %d found at index %d.\n", target, result);
	} else {
		printf("Target %d not found in the array. \n", target);
	}
	
	return 0;
	
}