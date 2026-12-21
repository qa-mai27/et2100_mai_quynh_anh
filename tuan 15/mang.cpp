#include <stdio.h>
#include <stdbool.h>

#define V 11

const char* tenDinh[V] = {
    "Ha Noi", "Hai Duong", "Hung Yen", "Phu Ly", "Hoa Binh",
    "Son Tay", "Thai Nguyen", "Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong"
};

int adj[V][V] = {0};

void themCanh(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1;
}

void noiTiep(int start) {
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

        for (int v = 0; v < V; v++) {
            if (adj[u][v] == 1 && !visited[v]) {
                visited[v] = true;
                queue[rear++] = v;
            }
        }
    }
    printf("\n");
}

int main() {
    themCanh(0, 1);
    themCanh(1, 2);
    themCanh(2, 3);
    themCanh(0, 3);
    themCanh(0, 4);
    themCanh(0, 5);
    themCanh(0, 6);
    themCanh(0, 7);
    themCanh(7, 8);
    themCanh(8, 9);
    themCanh(7, 9);
    themCanh(9, 10);
    themCanh(1, 10);
    noiTiep(0);
    return 0;
}
