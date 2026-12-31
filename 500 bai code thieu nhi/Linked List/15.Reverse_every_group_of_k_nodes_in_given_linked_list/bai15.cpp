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

Node* reverseInGroups(Node *head, int k) {
    if (head == NULL || k <= 1) {
        return head;
    }
    Node *curr = head;
    Node *prev = NULL;
    Node *next = NULL;
    int count = 0;
    while (curr != NULL && count < k) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }
    if (curr != NULL) {
        head->next = reverseInGroups(curr, k);
    }
    return prev;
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
    int k;
    printf("Nhap kich thuoc nhom k: ");
    scanf("%d", &k);
    Node *head = NULL;
    for (int i = n - 1; i >= 0; i--) {
        push(&head, a[i]);
    }
    printf("Danh sach ban dau: ");
    inDanhSach(head);
    head = reverseInGroups(head, k);
    printf("Danh sach sau khi dao nguoc theo nhom %d node: ", k);
    inDanhSach(head);
    giaiPhong(head);
    return 0;
}
