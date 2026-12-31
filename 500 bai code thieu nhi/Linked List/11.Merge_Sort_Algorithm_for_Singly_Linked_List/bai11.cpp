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

void frontBackSplit(Node *source, Node **frontRef, Node **backRef) {
    if (source == NULL || source->next == NULL) {
        *frontRef = source;
        *backRef = NULL;
        return;
    }
    Node *slow = source;
    Node *fast = source->next;
    while (fast != NULL) {
        fast = fast->next;
        if (fast != NULL) {
            slow = slow->next;
            fast = fast->next;
        }
    }
    *frontRef = source;
    *backRef = slow->next;
    slow->next = NULL;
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

void mergeSort(Node **headRef) {
    Node *head = *headRef;
    if (head == NULL || head->next == NULL) {
        return;
    }
    Node *a = NULL;
    Node *b = NULL;
    frontBackSplit(head, &a, &b);
    mergeSort(&a);
    mergeSort(&b);
    *headRef = sortedMerge(a, b);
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
    mergeSort(&head);
    printf("Danh sach sau khi Merge Sort: ");
    inDanhSach(head);
    giaiPhong(head);
    return 0;
}
