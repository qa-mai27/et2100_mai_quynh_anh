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

void selectionSortIterative(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[minIdx]) {
                minIdx = j;
            }
        }
        int temp = a[i];
        a[i] = a[minIdx];
        a[minIdx] = temp;
    }
}

void selectionSortRecursive(int a[], int i, int n) {
    if (i >= n - 1) {
        return;
    }
    int minIdx = i;
    for (int j = i + 1; j < n; j++) {
        if (a[j] < a[minIdx]) {
            minIdx = j;
        }
    }
    int temp = a[i];
    a[i] = a[minIdx];
    a[minIdx] = temp;
    selectionSortRecursive(a, i + 1, n);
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
    selectionSortIterative(a, n);
    printf("Selection Sort (Vong lap): ");
    inMang(a, n);
    selectionSortRecursive(b, 0, n);
    printf("Selection Sort (De quy): ");
    inMang(b, n);
    return 0;
}
