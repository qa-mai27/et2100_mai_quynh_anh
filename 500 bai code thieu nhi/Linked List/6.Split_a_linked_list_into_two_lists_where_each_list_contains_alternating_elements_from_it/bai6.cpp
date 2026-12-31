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

void alternatingSplit(Node *source, Node **aRef, Node **bRef) {
    Node aDummy;
    Node bDummy;
    Node *aTail = &aDummy;
    Node *bTail = &bDummy;
    aDummy.next = NULL;
    bDummy.next = NULL;
    Node *curr = source;
    while (curr != NULL) {
        aTail->next = curr;
        aTail = curr;
        curr = curr->next;
        aTail->next = NULL;
        if (curr != NULL) {
            bTail->next = curr;
            bTail = curr;
            curr = curr->next;
            bTail->next = NULL;
        }
    }
    *aRef = aDummy.next;
    *bRef = bDummy.next;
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
    printf("Danh sach ban dau: ");
    inDanhSach(head);
    Node *list1 = NULL;
    Node *list2 = NULL;
    alternatingSplit(head, &list1, &list2);
    printf("Danh sach 1: ");
    inDanhSach(list1);
    printf("Danh sach 2: ");
    inDanhSach(list2);
    giaiPhong(list1);
    giaiPhong(list2);
    return 0;
}
