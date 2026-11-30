#include<stdio.h>
#define SIZE 5

int graph[SIZE][SIZE] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 1},
    {1, 0, 0, 0, 1},
    {0, 1, 0, 0, 0},
    {0, 1, 1, 0, 0}
};

int visited[SIZE] = {0};

void BFS(int start){

    int queue[SIZE];
    int front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    while(front < rear){

        int current = queue[front++];
        printf("%d ", current);

        for(int i = 0; i < SIZE; i++){
            if(graph[current][i] == 1 && visited[i] == 0){
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

void DFS(int start){

    visited[start] = 1;
    printf("%d ", start);
    for(int i = 0; i < SIZE; i++){
        if(graph[start][i] == 1 && visited[i] == 0){
            DFS(i);
        }
    }
}

int main(){

    printf("BFS Traversal: ");
    BFS(0);
    for(int i = 0; i < SIZE; i++){
        visited[i] = 0;
    }
    printf("\nDFS Traversal: ");
    DFS(0);

    return 0;
}
