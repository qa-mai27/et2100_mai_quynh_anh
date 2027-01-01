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

void partition3Way(int a[], int low, int high, int *ltOut, int *gtOut) {
    int pivot = a[low];
    int lt = low;
    int mid = low;
    int gt = high;
    while (mid <= gt) {
        if (a[mid] < pivot) {
            int temp = a[lt];
            a[lt] = a[mid];
            a[mid] = temp;
            lt++;
            mid++;
        } else if (a[mid] > pivot) {
            int temp = a[mid];
            a[mid] = a[gt];
            a[gt] = temp;
            gt--;
        } else {
            mid++;
        }
    }
    *ltOut = lt;
    *gtOut = gt;
}

void quickSortDNF(int a[], int low, int high) {
    if (low >= high) {
        return;
    }
    int lt;
    int gt;
    partition3Way(a, low, high, &lt, &gt);
    quickSortDNF(a, low, lt - 1);
    quickSortDNF(a, gt + 1, high);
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
    quickSortDNF(a, 0, n - 1);
    printf("Mang sau khi Quicksort (Dutch National Flag): ");
    inMang(a, n);
    return 0;
}
