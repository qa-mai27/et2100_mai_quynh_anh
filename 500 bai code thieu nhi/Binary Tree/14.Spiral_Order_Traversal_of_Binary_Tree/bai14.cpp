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

void spiralOrder(Node *root) {
    if (root == NULL) {
        return;
    }
    Node *st1[1000];
    Node *st2[1000];
    int top1 = -1;
    int top2 = -1;
    st1[++top1] = root;
    while (top1 >= 0 || top2 >= 0) {
        while (top1 >= 0) {
            Node *curr = st1[top1--];
            printf("%d ", curr->data);
            if (curr->right != NULL) {
                st2[++top2] = curr->right;
            }
            if (curr->left != NULL) {
                st2[++top2] = curr->left;
            }
        }
        while (top2 >= 0) {
            Node *curr = st2[top2--];
            printf("%d ", curr->data);
            if (curr->left != NULL) {
                st1[++top1] = curr->left;
            }
            if (curr->right != NULL) {
                st1[++top1] = curr->right;
            }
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
    printf("Duyet xoan oc (Spiral Order): ");
    spiralOrder(root);
    printf("\n");
    giaiPhongCay(root);
    return 0;
}
