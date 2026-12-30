#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* taoNode(int x) {
    struct Node *p = (struct Node*)malloc(sizeof(struct Node));
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

struct Node* taoCay(int a[], int n) {
    if (n <= 0 || a[0] == -1) {
        return NULL;
    }

    struct Node *root = taoNode(a[0]);
    struct Node *q[1000];
    int front = 0;
    int rear = 0;
    q[rear++] = root;

    int i = 1;
    while (front < rear && i < n) {
        struct Node *curr = q[front++];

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

void preorderRecursive(struct Node *root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    preorderRecursive(root->left);
    preorderRecursive(root->right);
}

void preorderIterative(struct Node *root) {
    if (root == NULL) {
        return;
    }

    struct Node *st[1000];
    int top = -1;
    st[++top] = root;

    while (top >= 0) {
        struct Node *curr = st[top--];
        printf("%d ", curr->data);

        if (curr->right != NULL) {
            st[++top] = curr->right;
        }
        if (curr->left != NULL) {
            st[++top] = curr->left;
        }
    }
}

void giaiPhongCay(struct Node *root) {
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

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    struct Node *root = taoCay(a, n);
    if (root == NULL) {
        printf("Cay rong\n");
        return 0;
    }
    printf("Duyet Preorder (De quy): ");
    preorderRecursive(root);
    printf("\n");
    printf("Duyet Preorder (Vong lap): ");
    preorderIterative(root);
    printf("\n");

    giaiPhongCay(root);
    return 0;
}
