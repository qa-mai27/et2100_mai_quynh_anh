#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    Node *next;
};

Node* taoNode(int x) {
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = x;
    p->next = NULL;
    return p;
}

void push(Node **headRef, int x) {
    Node *p = taoNode(x);
    p->next = *headRef;
    *headRef = p;
}

void moveNode(Node **destRef, Node **sourceRef) {
    if (*sourceRef == NULL) {
        return;
    }
    Node *newNode = *sourceRef;
    *sourceRef = (*sourceRef)->next;
    newNode->next = *destRef;
    *destRef = newNode;
}

void inDanhSach(Node *head) {
    Node *curr = head;
    while (curr != NULL) {
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}

void giaiPhong(Node *head) {
    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    int n1;
    int a1[1000];
    printf("Nhap so phan tu cua danh sach 1: ");
    if (scanf("%d", &n1) != 1 || n1 < 0) {
        n1 = 0;
    }
    for (int i = 0; i < n1; i++) {
        printf("Nhap phan tu danh sach 1 a[%d]: ", i);
        scanf("%d", &a1[i]);
    }
    int n2;
    int a2[1000];
    printf("Nhap so phan tu cua danh sach 2: ");
    if (scanf("%d", &n2) != 1 || n2 < 0) {
        n2 = 0;
    }
    for (int i = 0; i < n2; i++) {
        printf("Nhap phan tu danh sach 2 a[%d]: ", i);
        scanf("%d", &a2[i]);
    }
    Node *first = NULL;
    for (int i = n1 - 1; i >= 0; i--) {
        push(&first, a1[i]);
    }
    Node *second = NULL;
    for (int i = n2 - 1; i >= 0; i--) {
        push(&second, a2[i]);
    }
    printf("Danh sach 1 ban dau: ");
    inDanhSach(first);
    printf("Danh sach 2 ban dau: ");
    inDanhSach(second);
    moveNode(&first, &second);
    printf("Danh sach 1 sau khi chuyen: ");
    inDanhSach(first);
    printf("Danh sach 2 sau khi chuyen: ");
    inDanhSach(second);
    giaiPhong(first);
    giaiPhong(second);
    return 0;
}
