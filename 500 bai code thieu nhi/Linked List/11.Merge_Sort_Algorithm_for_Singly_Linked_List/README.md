# Merge Sort Algorithm for Singly Linked List

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên chưa được sắp xếp.
- **Đầu ra:** Danh sách liên kết được sắp xếp tăng dần bằng thuật toán Merge Sort.

## Mô tả giải thuật
Áp dụng chiến lược chia để trị (Divide and Conquer): tách danh sách thành hai nửa bằng hai con trỏ nhanh - chậm (`frontBackSplit`), đệ quy sắp xếp từng nửa rồi trộn hai nửa đã sắp xếp bằng `sortedMerge`.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Tách đôi danh sách (`frontBackSplit`):**
   - Dùng hai con trỏ `slow = source` và `fast = source->next` để tìm điểm giữa và tách danh sách thành hai nửa `a` và `b`.
3. **Trộn hai danh sách đã sắp xếp (`sortedMerge`):**
   - Dùng nút giả `dummy` để trộn hai danh sách tăng dần `a` và `b` thành một danh sách tăng dần duy nhất trong $O(n)$.
4. **Sắp xếp trộn (`mergeSort`):**
   - Nếu danh sách có 0 hoặc 1 phần tử (`head == NULL || head->next == NULL`) thì dừng.
   - Gọi `frontBackSplit(head, &a, &b)`.
   - Gọi đệ quy `mergeSort(&a)` và `mergeSort(&b)`.
   - Trộn kết quả: `*headRef = sortedMerge(a, b)`.
   - *Lưu ý:* Merge Sort rất phù hợp với danh sách liên kết đơn vì không cần truy cập ngẫu nhiên theo chỉ số và thao tác trộn chỉ tốn $O(1)$ bộ nhớ phụ ngoài ngăn xếp đệ quy.
5. **In kết quả và giải phóng:** In danh sách trước và sau khi sắp xếp, sau đó giải phóng bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n \log n)$ trong mọi trường hợp.
- Không gian: $O(\log n)$ cho ngăn xếp lời gọi đệ quy.

## Test case
### Case 1:
#### Input:
```
6
8 6 4 9 3 1
```
#### Output:
```
Danh sach ban dau: 8 -> 6 -> 4 -> 9 -> 3 -> 1 -> NULL
Danh sach sau khi Merge Sort: 1 -> 3 -> 4 -> 6 -> 8 -> 9 -> NULL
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
Danh sach ban dau: 5 -> 4 -> 3 -> 2 -> 1 -> NULL
Danh sach sau khi Merge Sort: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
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
Danh sach ban dau: 7 -> NULL
Danh sach sau khi Merge Sort: 7 -> NULL
```
