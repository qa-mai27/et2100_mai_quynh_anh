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

void insertionSortRange(int a[], int low, int high) {
    for (int i = low + 1; i <= high; i++) {
        int val = a[i];
        int j = i;
        while (j > low && a[j - 1] > val) {
            a[j] = a[j - 1];
            j--;
        }
        a[j] = val;
    }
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

void hybridQuickSort(int a[], int low, int high) {
    while (low < high) {
        if (high - low < 10) {
            insertionSortRange(a, low, high);
            break;
        } else {
            int p = partition(a, low, high);
            if (p - low < high - p) {
                hybridQuickSort(a, low, p - 1);
                low = p + 1;
            } else {
                hybridQuickSort(a, p + 1, high);
                high = p - 1;
            }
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
    hybridQuickSort(a, 0, n - 1);
    printf("Mang sau khi Hybrid Quicksort: ");
    inMang(a, n);
    return 0;
}
