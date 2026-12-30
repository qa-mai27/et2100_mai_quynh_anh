#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    Node *left;
    Node *right;
};

Node* taoNode(int x) {
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

Node* taoCay(int a[], int n) {
    if (n <= 0 || a[0] == -1) {
        return NULL;
    }
    Node *root = taoNode(a[0]);
    Node *q[1000];
    int front = 0;
    int rear = 0;
    q[rear++] = root;
    int i = 1;
    while (front < rear && i < n) {
        Node *curr = q[front++];
        if (i < n && a[i] != -1) {
            curr->left = taoNode(a[i]);
            q[rear++] = curr->left;
        }
        i++;
        if (i < n && a[i] != -1) {
            curr->right = taoNode(a[i]);
            q[rear++] = curr->right;
        }
        i++;
    }
    return root;
}

void printBottomView(Node *root) {
    if (root == NULL) {
        return;
    }
    int offset = 500;
    int val[1005];
    int has[1005];
    for (int i = 0; i < 1005; i++) {
        has[i] = 0;
    }
    Node *q[1000];
    int qHd[1000];
    int front = 0;
    int rear = 0;
    q[rear] = root;
    qHd[rear] = 0;
    rear++;
    int minHd = 0;
    int maxHd = 0;
    while (front < rear) {
        Node *curr = q[front];
        int hd = qHd[front];
        front++;
        val[hd + offset] = curr->data;
        has[hd + offset] = 1;
        if (hd < minHd) {
            minHd = hd;
        }
        if (hd > maxHd) {
            maxHd = hd;
        }
        if (curr->left != NULL) {
            q[rear] = curr->left;
            qHd[rear] = hd - 1;
            rear++;
        }
        if (curr->right != NULL) {
            q[rear] = curr->right;
            qHd[rear] = hd + 1;
            rear++;
        }
    }
    for (int hd = minHd; hd <= maxHd; hd++) {
        if (has[hd + offset]) {
            printf("%d ", val[hd + offset]);
        }
    }
}

void giaiPhongCay(Node *root) {
    if (root == NULL) {
        return;
    }
    giaiPhongCay(root->left);
    giaiPhongCay(root->right);
    free(root);
}

int main() {
    int n;
    printf("Nhap so phan tu cua cay (nhap -1 cho node rong): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Cay rong\n");
        return 0;
    }
    int a[1000];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    Node *root = taoCay(a, n);
    if (root == NULL) {
        printf("Cay rong\n");
        return 0;
    }
    printf("Bottom view cua cay: ");
    printBottomView(root);
    printf("\n");
    giaiPhongCay(root);
    return 0;
}
