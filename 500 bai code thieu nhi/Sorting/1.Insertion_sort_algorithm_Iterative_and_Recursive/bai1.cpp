#include <stdio.h>

void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void insertionSortIterative(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int val = a[i];
        int j = i;
        while (j > 0 && a[j - 1] > val) {
            a[j] = a[j - 1];
            j--;
        }
        a[j] = val;
    }
}

void insertionSortRecursive(int a[], int i, int n) {
    if (i >= n) {
        return;
    }
    int val = a[i];
    int j = i;
    while (j > 0 && a[j - 1] > val) {
        a[j] = a[j - 1];
        j--;
    }
    a[j] = val;
    insertionSortRecursive(a, i + 1, n);
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Mang rong\n");
        return 0;
    }
    int a[1000];
    int b[1000];
    nhapMang(a, n);
    for (int i = 0; i < n; i++) {
        b[i] = a[i];
    }
    printf("Mang ban dau: ");
    inMang(a, n);
    insertionSortIterative(a, n);
    printf("Insertion Sort (Vong lap): ");
    inMang(a, n);
    insertionSortRecursive(b, 1, n);
    printf("Insertion Sort (De quy): ");
    inMang(b, n);
    return 0;
}
