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

void printTopDown(Node *root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    if (root->left == NULL) {
        return;
    }
    Node *q1[1000];
    Node *q2[1000];
    int f1 = 0;
    int r1 = 0;
    int f2 = 0;
    int r2 = 0;
    q1[r1++] = root->left;
    q2[r2++] = root->right;
    while (f1 < r1) {
        Node *x = q1[f1++];
        Node *y = q2[f2++];
        printf("%d %d ", x->data, y->data);
        if (x->left != NULL) {
            q1[r1++] = x->left;
            q1[r1++] = x->right;
            q2[r2++] = y->right;
            q2[r2++] = y->left;
        }
    }
}

void printBottomUp(Node *root) {
    if (root == NULL) {
        return;
    }
    int levels[20][1000];
    int levelSize[20];
    int numLevels = 0;
    levels[0][0] = root->data;
    levelSize[0] = 1;
    numLevels = 1;
    if (root->left != NULL) {
        Node *q1[1000];
        Node *q2[1000];
        int f1 = 0;
        int r1 = 0;
        int f2 = 0;
        int r2 = 0;
        q1[r1++] = root->left;
        q2[r2++] = root->right;
        while (f1 < r1) {
            int cnt = r1 - f1;
            int idx = 0;
            for (int k = 0; k < cnt; k++) {
                Node *x = q1[f1++];
                Node *y = q2[f2++];
                levels[numLevels][idx++] = x->data;
                levels[numLevels][idx++] = y->data;
                if (x->left != NULL) {
                    q1[r1++] = x->left;
                    q1[r1++] = x->right;
                    q2[r2++] = y->right;
                    q2[r2++] = y->left;
                }
            }
            levelSize[numLevels] = idx;
            numLevels++;
        }
    }
    for (int l = numLevels - 1; l >= 0; l--) {
        for (int j = 0; j < levelSize[l]; j++) {
            printf("%d ", levels[l][j]);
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
    printf("Nhap so phan tu cua cay nhi phan hoan hao: ");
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
    printf("Top-down: ");
    printTopDown(root);
    printf("\n");
    printf("Bottom-up: ");
    printBottomUp(root);
    printf("\n");
    giaiPhongCay(root);
    return 0;
}
