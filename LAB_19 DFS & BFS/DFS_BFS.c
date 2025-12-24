#include <stdio.h>
#include <stdlib.h>

#define MAX 100 // maximum number of vertices

// ---------- Node for adjacency list ----------
struct Node {
    int vertex;
    struct Node *next;
};

// ---------- Graph ----------
struct Graph {
    int V; // number of vertices
    struct Node **list; // array of adjacency lists
    int visited[MAX]; // visited array
};

// ---------- Create a new node ----------
struct Node* newNode(int v) {
    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    n->vertex = v;
    n->next = NULL;
    return n;
}

// ---------- Create a graph ----------
struct Graph* createGraph(int vertices) {
    struct Graph *g = (struct Graph*)malloc(sizeof(struct Graph));
    g->V = vertices;
    g->list = (struct Node**)malloc(vertices * sizeof(struct Node*));
    for (int i = 0; i < vertices; i++) {
        g->list[i] = NULL;
        g->visited[i] = 0;
    }
    return g;
}

// ---------- Add edge (undirected) ----------
void addEdge(struct Graph *g, int u, int v) {
    // u -> v
    struct Node *n = newNode(v);
    n->next = g->list[u];
    g->list[u] = n;
    // v -> u
    n = newNode(u);
    n->next = g->list[v];
    g->list[v] = n;
}

// ---------- Depth First Search ----------
void DFS(struct Graph *g, int start) {
    g->visited[start] = 1;
    printf("%d ", start);

    struct Node *temp = g->list[start];
    while (temp) {
        if (!g->visited[temp->vertex])
            DFS(g, temp->vertex);
        temp = temp->next;
    }
}

// ---------- Breadth First Search ----------
void BFS(struct Graph *g, int start) {
    int queue[MAX], front = 0, rear = 0;

    g->visited[start] = 1;
    queue[rear++] = start;

    while (front < rear) {
        int v = queue[front++];
        printf("%d ", v);

        struct Node *temp = g->list[v];
        while (temp) {
            if (!g->visited[temp->vertex]) {
                g->visited[temp->vertex] = 1;
                queue[rear++] = temp->vertex;
            }
            temp = temp->next;
        }
    }
}

// ---------- Main ----------
int main() {
    int V = 6;
    struct Graph *g = createGraph(V);

    // Add edges
    addEdge(g,0,1);
    addEdge(g,0,2);
    addEdge(g,1,3);
    addEdge(g,1,4);
    addEdge(g,2,4);
    addEdge(g,3,5);
    addEdge(g,4,5);

    printf("DFS starting from 0:\n");
    DFS(g,0);

    // Reset visited for BFS
    for (int i = 0; i < V; i++) g->visited[i] = 0;

    printf("\nBFS starting from 0:\n");
    BFS(g,0);

    return 0;
}