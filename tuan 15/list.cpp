#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define V 11

const char* tenDinh[V] = {
    "Ha Noi", "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh",
    "Son Tay", "Thai Nguyen", "Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong"
};

typedef struct Node {
    int vertex;
    struct Node* next;
} Node;

Node* adjList[V] = {NULL};

Node* taoNode(int v) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

void themCanh(int u, int v) {
    Node* nodeV = taoNode(v);
    if (adjList[u] == NULL) {
        adjList[u] = nodeV;
    } else {
        Node* temp = adjList[u];
        while (temp->next != NULL) temp = temp->next;
        temp->next = nodeV;
    }

    Node* nodeU = taoNode(u);
    if (adjList[v] == NULL) {
        adjList[v] = nodeU;
    } else {
        Node* temp = adjList[v];
        while (temp->next != NULL) temp = temp->next;
        temp->next = nodeU;
    }
}

void mocNoi(int start) {
    bool visited[V] = {false};
    int queue[V];
    int front = 0, rear = 0;

    visited[start] = true;
    queue[rear++] = start;

    printf("Thu tu duyet tu %s:\n", tenDinh[start]);
    while (front < rear) {
         int u = queue[front++];
        if (u != start) printf(" -> ");
        printf("%s", tenDinh[u]);

        Node* temp = adjList[u];
        while (temp != NULL) {
            int v = temp->vertex;
            if (!visited[v]) {
                visited[v] = true;
                queue[rear++] = v;
            }
            temp = temp->next;
        }
    }
    printf("\n");
}

void giaiPhong() {
    for (int i = 0; i < V; i++) {
        Node* temp = adjList[i];
        while (temp != NULL) {
            Node* toFree = temp;
            temp = temp->next;
            free(toFree);
        }
    }
}

int main() {
    themCanh(0,1);
    themCanh(1,2);
    themCanh(2,3);
    themCanh(0,3);
    themCanh(0,4);
    themCanh(0,5);
    themCanh(0,6);
    themCanh(0,7);
    themCanh(7,8);
    themCanh(8,9);
    themCanh(7,9);
    themCanh(9,10);
    themCanh(1,10);
    mocNoi(0);
    giaiPhong();
    return 0;
}
