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

int isComplete(Node *root) {
    if (root == NULL) {
        return 1;
    }
    Node *q[1000];
    int front = 0;
    int rear = 0;
    q[rear++] = root;
    int seenNull = 0;
    while (front < rear) {
        Node *curr = q[front++];
        if (curr->left != NULL) {
            if (seenNull) {
                return 0;
            }
            q[rear++] = curr->left;
        } else {
            seenNull = 1;
        }
        if (curr->right != NULL) {
            if (seenNull) {
                return 0;
            }
            q[rear++] = curr->right;
        } else {
            seenNull = 1;
        }
    }
    return 1;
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
    if (scanf("%d", &n) != 1 || n < 0) {
        n = 0;
    }
    int a[1000];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    Node *root = taoCay(a, n);
    if (isComplete(root)) {
        printf("Day la cay nhi phan day du (Complete Binary Tree)\n");
    } else {
        printf("Day khong phai la cay nhi phan day du\n");
    }
    giaiPhongCay(root);
    return 0;
}
