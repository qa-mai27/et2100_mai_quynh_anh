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

void countingSort(int a[], int n) {
    int minVal = a[0];
    int maxVal = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < minVal) {
            minVal = a[i];
        }
        if (a[i] > maxVal) {
            maxVal = a[i];
        }
    }
    int range = maxVal - minVal + 1;
    int count[10005];
    int output[1000];
    for (int i = 0; i < range; i++) {
        count[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        count[a[i] - minVal]++;
    }
    for (int i = 1; i < range; i++) {
        count[i] += count[i - 1];
    }
    for (int i = n - 1; i >= 0; i--) {
        int pos = count[a[i] - minVal] - 1;
        output[pos] = a[i];
        count[a[i] - minVal]--;
    }
    for (int i = 0; i < n; i++) {
        a[i] = output[i];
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
    countingSort(a, n);
    printf("Mang sau khi Counting Sort: ");
    inMang(a, n);
    return 0;
}
