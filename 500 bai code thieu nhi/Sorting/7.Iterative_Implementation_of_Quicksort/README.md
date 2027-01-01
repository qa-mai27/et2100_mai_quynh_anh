# Iterative Implementation of Quicksort

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên chưa được sắp xếp.
- **Đầu ra:** Mảng sau khi sắp xếp tăng dần bằng thuật toán Quicksort phiên bản không đệ quy (dùng ngăn xếp).

## Mô tả giải thuật
Thay thế ngăn xếp lời gọi đệ quy bằng hai mảng ngăn xếp tường minh `stLow` và `stHigh` lưu các cặp biên `(low, high)` của các đoạn con cần phân hoạch.

1. **Khởi tạo:** Nhập mảng `a` gồm $n$ phần tử.
2. **Phân hoạch (`partition`):** Dùng phân hoạch Lomuto chọn `pivot = a[high]`, trả về vị trí chốt `p`.
3. **Vòng lặp với ngăn xếp (`iterativeQuickSort`):**
   - Đẩy cặp biên ban đầu `(0, n - 1)` vào `stLow`, `stHigh`.
   - Lặp khi ngăn xếp chưa rỗng (`top >= 0`):
     - Lấy cặp `(low, high)` ở đỉnh ngăn xếp và gọi `p = partition(a, low, high)`.
     - Nếu nửa trái có ít nhất 2 phần tử (`p - 1 > low`) thì đẩy `(low, p - 1)` vào ngăn xếp.
     - Nếu nửa phải có ít nhất 2 phần tử (`p + 1 < high`) thì đẩy `(p + 1, high)` vào ngăn xếp.
   - *Lưu ý:* Chỉ đẩy vào ngăn xếp các đoạn con có nhiều hơn 1 phần tử giúp giảm kích thước ngăn xếp và tránh các bước phân hoạch thừa.

**Độ phức tạp thuật toán:**
- Thời gian: trung bình $O(n \log n)$, xấu nhất $O(n^2)$.
- Không gian: $O(\log n)$ trung bình (xấu nhất $O(n)$) cho hai mảng ngăn xếp `stLow`, `stHigh`.

## Test case
### Case 1:
#### Input:
```
7
6 -3 5 1 9 8 -2
```
#### Output:
```
Mang ban dau: 6 -3 5 1 9 8 -2 
Mang sau khi Iterative Quicksort: -3 -2 1 5 6 8 9 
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
Mang sau khi Iterative Quicksort: 1 2 3 4 5 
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
Mang sau khi Iterative Quicksort: 7 
```
