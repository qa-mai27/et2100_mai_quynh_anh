# Bubble sort algorithm – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên chưa được sắp xếp.
- **Đầu ra:** Mảng sau khi sắp xếp tăng dần bằng thuật toán Bubble Sort theo cả 2 cách: vòng lặp (Iterative) và đệ quy (Recursive).

## Mô tả giải thuật
Liên tục so sánh từng cặp phần tử kề nhau và đổi chỗ nếu phần tử đứng trước lớn hơn phần tử đứng sau. Sau mỗi lượt duyệt, phần tử lớn nhất của phần chưa sắp xếp sẽ nổi về đúng vị trí cuối cùng.

1. **Khởi tạo:** Nhập mảng `a` và sao chép sang mảng `b` để cả hai phiên bản cùng chạy trên cùng dữ liệu đầu vào.
2. **Cách 1 – Vòng lặp (`bubbleSortIterative`):**
   - Lặp `k` từ `0` đến `n - 2`:
     - Duyệt `i` từ `0` đến `n - 2 - k`: nếu `a[i] > a[i + 1]` thì đổi chỗ hai phần tử.
3. **Cách 2 – Đệ quy (`bubbleSortRecursive`):**
   - Điều kiện dừng: nếu `n <= 1` thì dừng.
   - Thực hiện 1 lượt duyệt `i` từ `0` đến `n - 2` để đẩy phần tử lớn nhất về `a[n - 1]`.
   - Gọi đệ quy `bubbleSortRecursive(a, n - 1)` cho phần còn lại.
   - *Lưu ý:* Ở lượt thứ `k`, `k` phần tử cuối đã đứng đúng vị trí nên vòng trong chỉ cần duyệt tới `n - 1 - k`.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n^2)$.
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
Bubble Sort (Vong lap): 1 3 4 5 8 9 
Bubble Sort (De quy): 1 3 4 5 8 9 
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
Bubble Sort (Vong lap): 1 2 3 4 5 
Bubble Sort (De quy): 1 2 3 4 5 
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
Bubble Sort (Vong lap): 7 
Bubble Sort (De quy): 7 
```
