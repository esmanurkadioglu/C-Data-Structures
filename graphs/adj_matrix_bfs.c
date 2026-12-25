#include <stdio.h>

#define MAX 10

int queue[MAX];
int front = -1, rear =-1;

void enqueue(int value) {
	if(rear==MAX-1) return;
	if(front==-1) front=0;
	queue[++rear] = value;
}

int dequeue() {
	if(front==-1|| front>rear) return -1;
	return queue[front++];
}

void BFS(int adj[MAX][MAX], int visited[MAX], int n, int start) {
	enqueue(start);
	visited[start] =1;
	
	printf("BFS Traversal (baslangic %d): ", start);
	while(front!=-1 && front <=rear) {
		int current=dequeue();
		printf("%d ", current);
		
		for(int i =0;i<n;i++) {
			if(adj[current][i] == 1 && !visited[i]) {
				enqueue(i);
				visited[i] = 1;
			}
		}
	}
	printf("\n");
}

int main() {
	int n = 5;
	int adj[MAX][MAX] = {
		{0, 1, 1, 0, 0},
		{1, 0, 0, 1, 1},
		{1, 0, 0, 0, 1},
		{0, 1, 0, 0, 0},
		{0, 1, 1, 0, 0}
	};
	int visited[MAX] = {0};
	
	BFS(adj, visited, n, 0);
	return 0;
}












