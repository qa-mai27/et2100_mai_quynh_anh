# Selection sort algorithm – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên chưa được sắp xếp.
- **Đầu ra:** Mảng sau khi sắp xếp tăng dần bằng thuật toán Selection Sort theo cả 2 cách: vòng lặp (Iterative) và đệ quy (Recursive).

## Mô tả giải thuật
Tại mỗi bước $i$, tìm chỉ số `minIdx` của phần tử nhỏ nhất trong đoạn chưa sắp xếp `[i .. n - 1]` và đổi chỗ `a[i]` với `a[minIdx]`.

1. **Khởi tạo:** Nhập mảng `a` và sao chép sang mảng `b` để cả hai phiên bản cùng chạy trên cùng dữ liệu đầu vào.
2. **Cách 1 – Vòng lặp (`selectionSortIterative`):**
   - Duyệt `i` từ `0` đến `n - 2`:
     - Đặt `minIdx = i`, duyệt `j` từ `i + 1` đến `n - 1` để cập nhật `minIdx` nếu `a[j] < a[minIdx]`.
     - Đổi chỗ `a[i]` và `a[minIdx]` bằng biến tạm `temp`.
3. **Cách 2 – Đệ quy (`selectionSortRecursive`):**
   - Điều kiện dừng: nếu `i >= n - 1` thì dừng.
   - Tìm `minIdx` trong đoạn `[i .. n - 1]`, đổi chỗ với `a[i]`, rồi gọi đệ quy cho `i + 1`.
   - *Lưu ý:* Selection Sort luôn thực hiện tối đa $n - 1$ phép đổi chỗ, nhưng số phép so sánh luôn là $O(n^2)$ kể cả khi mảng đã được sắp xếp sẵn.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n^2)$ trong mọi trường hợp.
- Không gian: $O(1)$ cho vòng lặp, $O(n)$ cho ngăn xếp đệ quy.

## Test case
### Case 1:
#### Input:
```
6
3 5 8 4 1 9
```
#### Output:
```
Mang ban dau: 3 5 8 4 1 9 
Selection Sort (Vong lap): 1 3 4 5 8 9 
Selection Sort (De quy): 1 3 4 5 8 9 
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
Selection Sort (Vong lap): 1 2 3 4 5 
Selection Sort (De quy): 1 2 3 4 5 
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
Selection Sort (Vong lap): 7 
Selection Sort (De quy): 7 
```
