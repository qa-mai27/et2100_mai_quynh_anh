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

void postorderRecursive(struct Node *root) {
    if (root == NULL) {
        return;
    }
    postorderRecursive(root->left);
    postorderRecursive(root->right);
    printf("%d ", root->data);
}

void postorderIterative(struct Node *root) {
    if (root == NULL) {
        return;
    }

    struct Node *st[1000];
    int out[1000];
    int top = -1;
    int topOut = -1;

    st[++top] = root;
    while (top >= 0) {
        struct Node *curr = st[top--];
        out[++topOut] = curr->data;

        if (curr->left != NULL) {
            st[++top] = curr->left;
        }
        if (curr->right != NULL) {
            st[++top] = curr->right;
        }
    }

    while (topOut >= 0) {
        printf("%d ", out[topOut--]);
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

    printf("Duyet Postorder (De quy): ");
    postorderRecursive(root);
    printf("\n");

    printf("Duyet Postorder (Vong lap): ");
    postorderIterative(root);
    printf("\n");

    giaiPhongCay(root);
    return 0;
}
