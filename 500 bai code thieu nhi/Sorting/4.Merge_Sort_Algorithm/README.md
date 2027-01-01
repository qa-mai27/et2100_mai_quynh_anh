# Merge Sort Algorithm

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên chưa được sắp xếp.
- **Đầu ra:** Mảng sau khi sắp xếp tăng dần bằng thuật toán Merge Sort (chia để trị đệ quy).

## Mô tả giải thuật
Chia mảng thành hai nửa bằng nhau, đệ quy sắp xếp từng nửa rồi trộn hai nửa đã sắp xếp thành một đoạn tăng dần bằng mảng phụ `aux`.

1. **Khởi tạo:** Nhập mảng `a` gồm $n$ phần tử và khai báo mảng phụ `aux[1000]`.
2. **Chia mảng (`mergeSort`):**
   - Điều kiện dừng: nếu `low >= high` thì dừng.
   - Tính điểm giữa `mid = low + (high - low) / 2`.
   - Gọi đệ quy sắp xếp nửa trái `[low .. mid]` và nửa phải `[mid + 1 .. high]`.
   - Gọi hàm `merge(a, aux, low, mid, high)` để trộn hai nửa.
3. **Trộn hai đoạn tăng dần (`merge`):**
   - Dùng hai chỉ số `i = low` và `j = mid + 1` so sánh `a[i]` và `a[j]`, ghi phần tử nhỏ hơn vào `aux[k++]`.
   - Chép phần còn dư của nửa trái hoặc nửa phải vào `aux`, sau đó sao chép ngược `aux[low .. high]` về `a[low .. high]`.
   - *Lưu ý:* Dùng `a[i] <= a[j]` giúp giữ tính ổn định (stable sort) của thuật toán.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n \log n)$ trong mọi trường hợp.
- Không gian: $O(n)$ cho mảng phụ `aux`.

## Test case
### Case 1:
#### Input:
```
7
12 3 18 24 0 5 -2
```
#### Output:
```
Mang ban dau: 12 3 18 24 0 5 -2 
Mang sau khi Merge Sort: -2 0 3 5 12 18 24 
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
Mang sau khi Merge Sort: 1 2 3 4 5 
```
---
### Case 3:
#### Input:
```
1
9
```
#### Output:
```
Mang ban dau: 9 
Mang sau khi Merge Sort: 9 
```
