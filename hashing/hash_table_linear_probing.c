#include <stdio.h>

#define TABLE_SIZE 10
#define EMPTY -1

int hashFunction(int key) {
	return key%TABLE_SIZE;
}

void insert(int table[], int key) {
	int index= hashFunction(key);
	
	for(int i=0;i<TABLE_SIZE;i++) {
		int currentIndex=(index+i) % TABLE_SIZE;
		
		if(table[currentIndex] == key) {
			printf("%d already exists!\n", key);
			return;
		}
		if(table[currentIndex] == EMPTY) {
			table[currentIndex] = key;
			printf("%d inserted successfully.\n", key);
			return;
		}
	}
	printf("Hash table is full.\n");
}

int search(int table[], int key) {
	int index= hashFunction(key);
	
	for(int i =0;i<TABLE_SIZE;i++) {
		int currentIndex = (index+i) %TABLE_SIZE;
		
		if(table[currentIndex] == EMPTY) {
			return -1;
		}
		if(table[currentIndex] == key) {
			return currentIndex;
	    }
	}
	return -1;
}

void display(int table[]) {
	printf("\nHash Table:\n");
	
	for(int i=0;i<TABLE_SIZE;i++) {
		if(table[i] == EMPTY) {
			printf("[%d]: EMPTY \n", i);
		}
		else {
			printf("[%d]: %d\n", i, table[i]);
		}
	}	
}

int main() {
	int table[TABLE_SIZE];
	
	for(int i =0;i<TABLE_SIZE;i++) {
		table[i] = EMPTY;
	}
	
	insert(table, 15);
	insert(table, 25);
	insert(table, 35);
	insert(table, 12);
	insert(table, 22);
	
	display(table);
	
	int key = 35;
	int result = search(table, key);
	
	if(result !=-1) {
		printf("\n%d found at index %d.\n", key, result);
	}
	else {
		printf("\n%d not found.\n", key);
	}
	
	return 0;
}
