# Merge given sorted linked lists into one

## Mô tả bài toán
- **Đầu vào:** Hai danh sách liên kết đơn `list1` ($n_1$ phần tử) và `list2` ($n_2$ phần tử) đều đã được sắp xếp tăng dần.
- **Đầu ra:** Một danh sách liên kết đơn duy nhất được trộn từ hai danh sách trên và vẫn giữ thứ tự tăng dần.

## Mô tả giải thuật
Dùng nút giả `dummy` và con trỏ đuôi `tail`, tại mỗi bước so sánh giá trị đầu hiện tại của hai danh sách `a` và `b`, chọn nút nhỏ hơn để nối vào `tail->next` cho đến khi một danh sách rỗng, sau đó nối phần còn lại của danh sách kia.

1. **Khởi tạo hai danh sách (`push`):**
   - Nhập mảng `a1`, `a2` tăng dần và dựng hai danh sách `list1`, `list2`.
2. **Trộn hai danh sách tăng dần (`sortedMerge`):**
   - Khởi tạo nút giả `dummy` (`dummy.next = NULL`) và `tail = &dummy`.
   - Lặp khi `a != NULL && b != NULL`:
     - Nếu `a->data <= b->data` thì nối `tail->next = a` và tiến `a = a->next`.
     - Ngược lại thì nối `tail->next = b` và tiến `b = b->next`.
     - Tiến `tail = tail->next`.
   - Nối phần còn lại: nếu `a != NULL` thì `tail->next = a`, ngược lại `tail->next = b`.
   - Trả về `dummy.next`.
   - *Lưu ý:* Dùng nút giả `dummy` giúp không cần tách nhánh xử lý riêng cho nút đầu tiên của danh sách kết quả.
3. **In kết quả và giải phóng:** In danh sách sau khi trộn và giải phóng toàn bộ bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n_1 + n_2)$ với $n_1, n_2$ là độ dài hai danh sách.
- Không gian: $O(1)$ bộ nhớ phụ.

## Test case
### Case 1:
#### Input:
```
3
1 3 5
3
2 4 6
```
#### Output:
```
Danh sach 1: 1 -> 3 -> 5 -> NULL
Danh sach 2: 2 -> 4 -> 6 -> NULL
Danh sach sau khi tron tang dan: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
```
---
### Case 2:
#### Input:
```
2
1 10
3
2 3 20
```
#### Output:
```
Danh sach 1: 1 -> 10 -> NULL
Danh sach 2: 2 -> 3 -> 20 -> NULL
Danh sach sau khi tron tang dan: 1 -> 2 -> 3 -> 10 -> 20 -> NULL
```
---
### Case 3:
#### Input:
```
0
2
4 8
```
#### Output:
```
Danh sach 1: NULL
Danh sach 2: 4 -> 8 -> NULL
Danh sach sau khi tron tang dan: 4 -> 8 -> NULL
```
