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

int isIdenticalRecursive(Node *x, Node *y) {
    if (x == NULL && y == NULL) {
        return 1;
    }
    if (x == NULL || y == NULL) {
        return 0;
    }
    if (x->data != y->data) {
        return 0;
    }
    return isIdenticalRecursive(x->left, y->left) && isIdenticalRecursive(x->right, y->right);
}

int isIdenticalIterative(Node *x, Node *y) {
    if (x == NULL && y == NULL) {
        return 1;
    }
    if (x == NULL || y == NULL) {
        return 0;
    }
    Node *st1[1000];
    Node *st2[1000];
    int top = -1;
    st1[++top] = x;
    st2[top] = y;
    while (top >= 0) {
        Node *n1 = st1[top];
        Node *n2 = st2[top];
        top--;
        if (n1->data != n2->data) {
            return 0;
        }
        if (n1->left != NULL && n2->left != NULL) {
            st1[++top] = n1->left;
            st2[top] = n2->left;
        } else if (n1->left != NULL || n2->left != NULL) {
            return 0;
        }
        if (n1->right != NULL && n2->right != NULL) {
            st1[++top] = n1->right;
            st2[top] = n2->right;
        } else if (n1->right != NULL || n2->right != NULL) {
            return 0;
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
    int n1;
    int a1[1000];
    printf("Nhap so phan tu cua cay 1 (nhap -1 cho node rong): ");
    if (scanf("%d", &n1) != 1 || n1 < 0) {
        n1 = 0;
    }
    for (int i = 0; i < n1; i++) {
        printf("Nhap phan tu cay 1 a[%d]: ", i);
        scanf("%d", &a1[i]);
    }
    int n2;
    int a2[1000];
    printf("Nhap so phan tu cua cay 2 (nhap -1 cho node rong): ");
    if (scanf("%d", &n2) != 1 || n2 < 0) {
        n2 = 0;
    }
    for (int i = 0; i < n2; i++) {
        printf("Nhap phan tu cay 2 a[%d]: ", i);
        scanf("%d", &a2[i]);
    }
    Node *root1 = taoCay(a1, n1);
    Node *root2 = taoCay(a2, n2);
    if (isIdenticalRecursive(root1, root2)) {
        printf("Kiem tra (De quy): Hai cay giong nhau\n");
    } else {
        printf("Kiem tra (De quy): Hai cay khong giong nhau\n");
    }
    if (isIdenticalIterative(root1, root2)) {
        printf("Kiem tra (Vong lap): Hai cay giong nhau\n");
    } else {
        printf("Kiem tra (Vong lap): Hai cay khong giong nhau\n");
    }
    giaiPhongCay(root1);
    giaiPhongCay(root2);
    return 0;
}
