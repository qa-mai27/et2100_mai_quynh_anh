# Clone given Linked List

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên.
- **Đầu ra:** Một bản sao độc lập (deep copy) của danh sách liên kết ban đầu với cùng giá trị và cùng thứ tự các nút.

## Mô tả giải thuật
Duyệt tuyến tính qua danh sách gốc, với mỗi nút hiện tại cấp phát một nút mới có cùng giá trị `curr->data` và nối vào cuối danh sách sao chép thông qua nút giả `dummy` và con trỏ đuôi `tail`.

1. **Khởi tạo danh sách gốc (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và dựng danh sách liên kết đơn `head`.
2. **Sao chép danh sách (`copyList`):**
   - Khởi tạo nút giả `dummy` (`dummy.next = NULL`), `tail = &dummy` và `curr = head`.
   - Lặp khi `curr != NULL`:
     - Cấp phát nút mới `tail->next = taoNode(curr->data)`.
     - Tiến `tail = tail->next` và `curr = curr->next`.
   - Trả về `dummy.next`.
   - *Lưu ý:* Mỗi nút trong danh sách sao chép được cấp phát riêng bằng `malloc`, nên việc sửa hoặc giải phóng một danh sách sẽ không ảnh hưởng đến danh sách còn lại.
3. **In kết quả và giải phóng:** In cả danh sách gốc và danh sách sao chép, sau đó giải phóng bộ nhớ độc lập cho cả hai danh sách.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số phần tử của danh sách.
- Không gian: $O(n)$ để cấp phát $n$ nút mới cho danh sách sao chép.

## Test case
### Case 1:
#### Input:
```
4
1 2 3 4
```
#### Output:
```
Danh sach goc: 1 -> 2 -> 3 -> 4 -> NULL
Danh sach sao chep: 1 -> 2 -> 3 -> 4 -> NULL
```
---
### Case 2:
#### Input:
```
1
99
```
#### Output:
```
Danh sach goc: 99 -> NULL
Danh sach sao chep: 99 -> NULL
```
---
### Case 3:
#### Input:
```
0
```
#### Output:
```
Danh sach goc: NULL
Danh sach sao chep: NULL
```
