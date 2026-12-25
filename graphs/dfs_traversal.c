#include <stdio.h>
#include <stdlib.h>

#define MAXVERTEX 10

int adjMatrix[MAXVERTEX][MAXVERTEX];
int vertexCnt=0;
int *visited;

void addVertex() {
	if(vertexCnt<MAXVERTEX) ++vertexCnt;
	else printf("Maximum vertex count has reached.\n");
}

void createEdge(int vertexNo1, int vertexNo2) {
	if(vertexNo1 > 0 && vertexNo2 > 0) {
		if(vertexNo1<=vertexCnt && vertexNo2<=vertexCnt) {
			if(vertexNo1< vertexNo2) {
				if(adjMatrix[vertexNo1][vertexNo2]!=1) adjMatrix[vertexNo1][vertexNo2]=1;
				else printf("Edge exists on these vertices\n");
			} else {
				if(adjMatrix[vertexNo2][vertexNo1]!=1) adjMatrix[vertexNo2][vertexNo1]=1;
				else printf("Edge exists on these vertices \n");
			}
		} else printf("Vertex number is not within range...!\n");
	} else printf("Vertex number are negative!..\n");
}

void showMenu() {
	printf("GRAPH OPERATIONS  \n");
	printf("==================\n");
	printf("1- Add Vertex     \n");
	printf("2- Add Edge       \n");
	printf("3- Traversal(DFS) \n");
	printf("4- Exit           \n");
}

void DFS(int *visited, int vertex)
{
	int i;
	if(vertex < 1 || vertex>vertexCnt) {
		printf("CAUTION: Vertex is not recognized!..\n");
		return;
	}
	visited[vertex]=1;
	printf("Vertex: %d\n", vertex);
	for(i=vertex+1;i<=vertexCnt;i++){
		if(adjMatrix[vertex][i]==1 && visited[i]!=1)
		DFS(visited, i);
	}
}

int main() {
	int vertexNo1, vertexNo2, choice;
	
	while(1) {
		showMenu();
		printf("Enter your choice:\n");
		scanf("%d", &choice);
		switch(choice) {
			case 1: addVertex();
			        break;
			case 2: printf("Enter vertices(separated by space):");
			        scanf("%d %d", &vertexNo1, &vertexNo2);
			        createEdge(vertexNo1, vertexNo2);
			        break;
			case 3: visited= (int*)calloc(sizeof(int), vertexCnt);
			        if(vertexCnt>1) DFS(visited,1);
			        free(visited);
			        break;
			case 4: exit(0);
			default: break;
		}
	}
	return 0;
}