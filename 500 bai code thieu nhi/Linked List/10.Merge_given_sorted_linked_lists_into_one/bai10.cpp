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

Node* sortedMerge(Node *a, Node *b) {
    Node dummy;
    Node *tail = &dummy;
    dummy.next = NULL;
    while (a != NULL && b != NULL) {
        if (a->data <= b->data) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }
        tail = tail->next;
    }
    if (a != NULL) {
        tail->next = a;
    } else {
        tail->next = b;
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
    int n1;
    int a1[1000];
    printf("Nhap so phan tu cua danh sach 1 (tang dan): ");
    if (scanf("%d", &n1) != 1 || n1 < 0) {
        n1 = 0;
    }
    for (int i = 0; i < n1; i++) {
        printf("Nhap phan tu danh sach 1 a[%d]: ", i);
        scanf("%d", &a1[i]);
    }
    int n2;
    int a2[1000];
    printf("Nhap so phan tu cua danh sach 2 (tang dan): ");
    if (scanf("%d", &n2) != 1 || n2 < 0) {
        n2 = 0;
    }
    for (int i = 0; i < n2; i++) {
        printf("Nhap phan tu danh sach 2 a[%d]: ", i);
        scanf("%d", &a2[i]);
    }
    Node *list1 = NULL;
    for (int i = n1 - 1; i >= 0; i--) {
        push(&list1, a1[i]);
    }
    Node *list2 = NULL;
    for (int i = n2 - 1; i >= 0; i--) {
        push(&list2, a2[i]);
    }
    printf("Danh sach 1: ");
    inDanhSach(list1);
    printf("Danh sach 2: ");
    inDanhSach(list2);
    Node *merged = sortedMerge(list1, list2);
    printf("Danh sach sau khi tron tang dan: ");
    inDanhSach(merged);
    giaiPhong(merged);
    return 0;
}
