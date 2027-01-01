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

void bubbleSortIterative(int a[], int n) {
    for (int k = 0; k < n - 1; k++) {
        for (int i = 0; i < n - 1 - k; i++) {
            if (a[i] > a[i + 1]) {
                int temp = a[i];
                a[i] = a[i + 1];
                a[i + 1] = temp;
            }
        }
    }
}

void bubbleSortRecursive(int a[], int n) {
    if (n <= 1) {
        return;
    }
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            int temp = a[i];
            a[i] = a[i + 1];
            a[i + 1] = temp;
        }
    }
    bubbleSortRecursive(a, n - 1);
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
    bubbleSortIterative(a, n);
    printf("Bubble Sort (Vong lap): ");
    inMang(a, n);
    bubbleSortRecursive(b, n);
    printf("Bubble Sort (De quy): ");
    inMang(b, n);
    return 0;
}
