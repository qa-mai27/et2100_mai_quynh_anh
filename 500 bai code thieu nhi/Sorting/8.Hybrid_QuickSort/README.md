# Hybrid QuickSort

## Mô tả bài toán
- **Đầu vào:** Một mảng gồm $n$ số nguyên chưa được sắp xếp.
- **Đầu ra:** Mảng sau khi sắp xếp tăng dần bằng thuật toán Hybrid QuickSort (kết hợp Quicksort cho đoạn lớn và Insertion Sort cho đoạn nhỏ).

## Mô tả giải thuật
Quicksort có chi phí gọi hàm đệ quy đáng kể trên các mảng con rất nhỏ, trong khi Insertion Sort hoạt động rất nhanh trên dữ liệu kích thước nhỏ. Hybrid QuickSort chuyển sang Insertion Sort khi `high - low < 10`, đồng thời khử đệ quy đuôi bằng cách chỉ đệ quy vào nửa nhỏ hơn và lặp xử lý nửa lớn hơn.

1. **Khởi tạo:** Nhập mảng `a` gồm $n$ phần tử.
2. **Sắp xếp chèn trên đoạn (`insertionSortRange`):** Sắp xếp trực tiếp đoạn `[low .. high]` bằng Insertion Sort.
3. **Sắp xếp lai (`hybridQuickSort`):**
   - Lặp khi `low < high`:
     - Nếu `high - low < 10`: gọi `insertionSortRange(a, low, high)` rồi thoát vòng lặp (`break`).
     - Ngược lại: phân hoạch `p = partition(a, low, high)`.
     - Nếu nửa trái nhỏ hơn nửa phải (`p - low < high - p`): gọi đệ quy `hybridQuickSort(a, low, p - 1)` rồi cập nhật `low = p + 1` để tiếp tục lặp nửa phải.
     - Ngược lại: gọi đệ quy `hybridQuickSort(a, p + 1, high)` rồi cập nhật `high = p - 1`.
   - *Lưu ý:* Kỹ thuật luôn đệ quy vào nửa nhỏ hơn đảm bảo độ sâu ngăn xếp đệ quy không bao giờ vượt quá $O(\log n)$.

**Độ phức tạp thuật toán:**
- Thời gian: trung bình $O(n \log n)$, xấu nhất $O(n^2)$.
- Không gian: $O(\log n)$ trong mọi trường hợp nhờ khử đệ quy đuôi trên nửa lớn hơn.

## Test case
### Case 1:
#### Input:
```
12
24 97 40 67 88 85 15 66 53 44 26 48
```
#### Output:
```
Mang ban dau: 24 97 40 67 88 85 15 66 53 44 26 48 
Mang sau khi Hybrid Quicksort: 15 24 26 40 44 48 53 66 67 85 88 97 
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
Mang sau khi Hybrid Quicksort: 1 2 3 4 5 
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
Mang sau khi Hybrid Quicksort: 7 
```
