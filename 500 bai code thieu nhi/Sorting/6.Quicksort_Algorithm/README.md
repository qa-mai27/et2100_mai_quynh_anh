# Quicksort Algorithm

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên chưa được sắp xếp.
- **Đầu ra:** Mảng sau khi sắp xếp tăng dần bằng thuật toán Quicksort (sơ đồ phân hoạch Lomuto).

## Mô tả giải thuật
Chọn phần tử cuối đoạn `a[high]` làm chốt (`pivot`), phân hoạch đoạn `[low .. high]` sao cho mọi phần tử nhỏ hơn hoặc bằng `pivot` nằm bên trái, mọi phần tử lớn hơn `pivot` nằm bên phải, rồi đệ quy sắp xếp hai nửa hai bên chốt.

1. **Khởi tạo:** Nhập mảng `a` gồm $n$ phần tử.
2. **Phân hoạch Lomuto (`partition`):**
   - Đặt `pivot = a[high]`, `pIndex = low`.
   - Duyệt `i` từ `low` đến `high - 1`: nếu `a[i] <= pivot` thì đổi chỗ `a[i]` với `a[pIndex]` và tăng `pIndex++`.
   - Đổi chỗ `a[pIndex]` với `a[high]` để đưa chốt về đúng vị trí cuối cùng và trả về `pIndex`.
3. **Đệ quy (`quickSort`):**
   - Nếu `low >= high` thì dừng.
   - Gọi `p = partition(a, low, high)`, sau đó đệ quy `quickSort(a, low, p - 1)` và `quickSort(a, p + 1, high)`.
   - *Lưu ý:* Sau bước phân hoạch, phần tử `a[p]` đã nằm đúng vị trí nên hai lời gọi đệ quy không bao gồm `p`.

**Độ phức tạp thuật toán:**
- Thời gian: trung bình $O(n \log n)$, xấu nhất $O(n^2)$ khi mảng đã sắp xếp hoặc toàn phần tử giống nhau.
- Không gian: $O(\log n)$ trung bình cho ngăn xếp đệ quy (xấu nhất $O(n)$).

## Test case
### Case 1:
#### Input:
```
7
9 -3 5 2 6 8 -6
```
#### Output:
```
Mang ban dau: 9 -3 5 2 6 8 -6 
Mang sau khi Quicksort: -6 -3 2 5 6 8 9 
```
---
### Case 2:
#### Input:
```
5
5 4 3 2 1
```
#### Output:
```
Mang ban dau: 5 4 3 2 1 
Mang sau khi Quicksort: 1 2 3 4 5 
```
---
### Case 3:
#### Input:
```
1
7
```
#### Output:
```
Mang ban dau: 7 
Mang sau khi Quicksort: 7 
```
