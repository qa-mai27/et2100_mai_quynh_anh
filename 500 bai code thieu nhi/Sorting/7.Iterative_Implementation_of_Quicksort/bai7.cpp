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

int partition(int a[], int low, int high) {
    int pivot = a[high];
    int pIndex = low;
    for (int i = low; i < high; i++) {
        if (a[i] <= pivot) {
            int temp = a[i];
            a[i] = a[pIndex];
            a[pIndex] = temp;
            pIndex++;
        }
    }
    int temp = a[pIndex];
    a[pIndex] = a[high];
    a[high] = temp;
    return pIndex;
}

void iterativeQuickSort(int a[], int n) {
    int stLow[1000];
    int stHigh[1000];
    int top = -1;
    stLow[++top] = 0;
    stHigh[top] = n - 1;
    while (top >= 0) {
        int low = stLow[top];
        int high = stHigh[top];
        top--;
        int p = partition(a, low, high);
        if (p - 1 > low) {
            stLow[++top] = low;
            stHigh[top] = p - 1;
        }
        if (p + 1 < high) {
            stLow[++top] = p + 1;
            stHigh[top] = high;
        }
    }
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Mang rong\n");
        return 0;
    }
    int a[1000];
    nhapMang(a, n);
    printf("Mang ban dau: ");
    inMang(a, n);
    iterativeQuickSort(a, n);
    printf("Mang sau khi Iterative Quicksort: ");
    inMang(a, n);
    return 0;
}
