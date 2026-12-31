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

void reverseIterative(Node **headRef) {
    Node *prev = NULL;
    Node *curr = *headRef;
    while (curr != NULL) {
        Node *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    *headRef = prev;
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
    int n;
    printf("Nhap so phan tu cua danh sach: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Danh sach rong\n");
        return 0;
    }
    int a[1000];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    Node *head = NULL;
    for (int i = n - 1; i >= 0; i--) {
        push(&head, a[i]);
    }
    printf("Danh sach ban dau: ");
    inDanhSach(head);
    reverseIterative(&head);
    printf("Danh sach sau khi dao nguoc (Vong lap): ");
    inDanhSach(head);
    giaiPhong(head);
    return 0;
}
