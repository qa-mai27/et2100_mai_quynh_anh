# Iterative Merge Sort Algorithm (Bottom-up Merge Sort)

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên chưa được sắp xếp.
- **Đầu ra:** Mảng sau khi sắp xếp tăng dần bằng thuật toán Merge Sort không đệ quy (từ dưới lên — Bottom-up).

## Mô tả giải thuật
Thay vì chia mảng từ trên xuống bằng đệ quy, bắt đầu bằng cách xem mỗi phần tử là một mảng con kích thước `m = 1`, sau đó lặp nhân đôi kích thước `m = 1, 2, 4, ...` và trộn lần lượt từng cặp mảng con liên tiếp có kích thước `m`.

1. **Khởi tạo:** Nhập mảng `a` gồm $n$ phần tử.
2. **Trộn từ dưới lên (`iterativeMergeSort`):**
   - Khai báo mảng phụ `aux[1000]`.
   - Vòng ngoài tăng kích thước mảng con `m = 1, 2, 4, ...` chừng nào `m < n`.
   - Vòng trong duyệt từng cặp đoạn liền kề `i = 0, 2*m, 4*m, ...` với `low = i`, `mid = i + m - 1`, `high = min(i + 2*m - 1, n - 1)`.
   - Nếu `mid < high` (tồn tại cả hai nửa cần trộn) thì gọi `merge(a, aux, low, mid, high)`.
   - *Lưu ý:* Phải kiểm tra `mid < high` và giới hạn `high <= n - 1` để xử lý đúng trường hợp $n$ không phải lũy thừa của 2.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n \log n)$ trong mọi trường hợp.
- Không gian: $O(n)$ cho mảng phụ `aux` (không tốn ngăn xếp đệ quy).

## Test case
### Case 1:
#### Input:
```
7
5 7 -9 3 -4 2 8
```
#### Output:
```
Mang ban dau: 5 7 -9 3 -4 2 8 
Mang sau khi Iterative Merge Sort: -9 -4 2 3 5 7 8 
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
Mang sau khi Iterative Merge Sort: 1 2 3 4 5 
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
Mang sau khi Iterative Merge Sort: 9 
```
