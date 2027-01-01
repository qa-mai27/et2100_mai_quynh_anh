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

void merge(int a[], int aux[], int low, int mid, int high) {
    int k = low;
    int i = low;
    int j = mid + 1;
    while (i <= mid && j <= high) {
        if (a[i] <= a[j]) {
            aux[k++] = a[i++];
        } else {
            aux[k++] = a[j++];
        }
    }
    while (i <= mid) {
        aux[k++] = a[i++];
    }
    while (j <= high) {
        aux[k++] = a[j++];
    }
    for (int idx = low; idx <= high; idx++) {
        a[idx] = aux[idx];
    }
}

void mergeSort(int a[], int aux[], int low, int high) {
    if (low >= high) {
        return;
    }
    int mid = low + (high - low) / 2;
    mergeSort(a, aux, low, mid);
    mergeSort(a, aux, mid + 1, high);
    merge(a, aux, low, mid, high);
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Mang rong\n");
        return 0;
    }
    int a[1000];
    int aux[1000];
    nhapMang(a, n);
    printf("Mang ban dau: ");
    inMang(a, n);
    mergeSort(a, aux, 0, n - 1);
    printf("Mang sau khi Merge Sort: ");
    inMang(a, n);
    return 0;
}
