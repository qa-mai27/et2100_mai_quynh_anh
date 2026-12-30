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

void printCousins(Node *root, int target) {
    if (root == NULL || root->data == target) {
        printf("Khong co node ho hang\n");
        return;
    }
    Node *q[1000];
    int front = 0;
    int rear = 0;
    q[rear++] = root;
    int found = 0;
    while (front < rear && !found) {
        int sz = rear - front;
        for (int i = 0; i < sz; i++) {
            Node *curr = q[front++];
            if ((curr->left != NULL && curr->left->data == target) || (curr->right != NULL && curr->right->data == target)) {
                found = 1;
            } else {
                if (curr->left != NULL) {
                    q[rear++] = curr->left;
                }
                if (curr->right != NULL) {
                    q[rear++] = curr->right;
                }
            }
        }
    }
    if (found && front < rear) {
        printf("Cac node ho hang cua %d la: ", target);
        while (front < rear) {
            printf("%d ", q[front++]->data);
        }
        printf("\n");
    } else {
        printf("Khong co node ho hang\n");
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
    int target;
    printf("Nhap gia tri node can tim ho hang: ");
    scanf("%d", &target);
    Node *root = taoCay(a, n);
    if (root == NULL) {
        printf("Cay rong\n");
        return 0;
    }
    printCousins(root, target);
    giaiPhongCay(root);
    return 0;
}
