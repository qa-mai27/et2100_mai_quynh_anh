# Insertion sort algorithm – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên chưa được sắp xếp.
- **Đầu ra:** Mảng sau khi sắp xếp tăng dần bằng thuật toán Insertion Sort theo cả 2 cách: vòng lặp (Iterative) và đệ quy (Recursive).

## Mô tả giải thuật
Insertion Sort chia mảng thành hai phần: phần đầu đã sắp xếp và phần sau chưa sắp xếp. Tại mỗi bước, lấy phần tử đầu tiên của phần chưa sắp xếp (`val = a[i]`), dịch các phần tử lớn hơn `val` trong phần đã sắp xếp sang phải một vị trí rồi chèn `val` vào chỗ trống thích hợp.

1. **Khởi tạo:** Nhập mảng `a` và sao chép sang mảng `b` để cả hai phiên bản cùng chạy trên cùng dữ liệu đầu vào.
2. **Cách 1 – Vòng lặp (`insertionSortIterative`):**
   - Duyệt `i` từ `1` đến `n - 1`:
     - Lưu `val = a[i]`, đặt `j = i`.
     - Lặp khi `j > 0 && a[j - 1] > val`: dịch `a[j] = a[j - 1]` và giảm `j--`.
     - Chèn `a[j] = val`.
3. **Cách 2 – Đệ quy (`insertionSortRecursive`):**
   - Điều kiện dừng: nếu `i >= n` thì dừng (`return`).
   - Chèn phần tử `a[i]` vào đúng vị trí trong đoạn `0..i`, sau đó gọi đệ quy cho `i + 1`.
   - *Lưu ý:* Điều kiện `j > 0 && a[j - 1] > val` phải kiểm tra `j > 0` trước để tránh truy cập ngoài biên mảng `a[-1]`.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n^2)$ trong trường hợp xấu nhất (mảng giảm dần), $O(n)$ trong trường hợp tốt nhất (mảng đã tăng dần).
- Không gian: $O(1)$ cho vòng lặp, $O(n)$ cho ngăn xếp đệ quy.

## Test case
### Case 1:
#### Input:
```
6
3 8 5 4 1 9
```
#### Output:
```
Mang ban dau: 3 8 5 4 1 9 
Insertion Sort (Vong lap): 1 3 4 5 8 9 
Insertion Sort (De quy): 1 3 4 5 8 9 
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
Insertion Sort (Vong lap): 1 2 3 4 5 
Insertion Sort (De quy): 1 2 3 4 5 
```
---
### Case 3:
#### Input:
```
1
10
```
#### Output:
```
Mang ban dau: 10 
Insertion Sort (Vong lap): 10 
Insertion Sort (De quy): 10 
```
