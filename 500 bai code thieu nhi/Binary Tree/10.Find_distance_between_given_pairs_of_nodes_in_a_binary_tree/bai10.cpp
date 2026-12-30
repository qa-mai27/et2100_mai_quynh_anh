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

Node* findLCA(Node *root, int x, int y) {
    if (root == NULL) {
        return NULL;
    }
    if (root->data == x || root->data == y) {
        return root;
    }
    Node *left = findLCA(root->left, x, y);
    Node *right = findLCA(root->right, x, y);
    if (left != NULL && right != NULL) {
        return root;
    }
    if (left != NULL) {
        return left;
    }
    return right;
}

int findLevel(Node *root, int target, int level) {
    if (root == NULL) {
        return -1;
    }
    if (root->data == target) {
        return level;
    }
    int left = findLevel(root->left, target, level + 1);
    if (left != -1) {
        return left;
    }
    return findLevel(root->right, target, level + 1);
}

int findDistance(Node *root, int x, int y) {
    Node *lca = findLCA(root, x, y);
    if (lca == NULL) {
        return -1;
    }
    int d1 = findLevel(lca, x, 0);
    int d2 = findLevel(lca, y, 0);
    if (d1 == -1 || d2 == -1) {
        return -1;
    }
    return d1 + d2;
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
    int x;
    int y;
    printf("Nhap gia tri hai node can tinh khoang cach: ");
    scanf("%d %d", &x, &y);
    Node *root = taoCay(a, n);
    if (root == NULL) {
        printf("Cay rong\n");
        return 0;
    }
    int dist = findDistance(root, x, y);
    if (dist == -1) {
        printf("Khong tim thay mot trong hai node trong cay\n");
    } else {
        printf("Khoang cach giua %d va %d la: %d\n", x, y, dist);
    }
    giaiPhongCay(root);
    return 0;
}
