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

Node* copyList(Node *head) {
    Node dummy;
    Node *tail = &dummy;
    dummy.next = NULL;
    Node *curr = head;
    while (curr != NULL) {
        tail->next = taoNode(curr->data);
        tail = tail->next;
        curr = curr->next;
    }
    return dummy.next;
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
    if (scanf("%d", &n) != 1 || n < 0) {
        n = 0;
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
    Node *cloned = copyList(head);
    printf("Danh sach goc: ");
    inDanhSach(head);
    printf("Danh sach sao chep: ");
    inDanhSach(cloned);
    giaiPhong(head);
    giaiPhong(cloned);
    return 0;
}
