# Intersection of two given sorted linked lists

## Mô tả bài toán
- **Đầu vào:** Hai danh sách liên kết đơn `list1` ($n_1$ phần tử) và `list2` ($n_2$ phần tử) đều đã được sắp xếp tăng dần.
- **Đầu ra:** Một danh sách liên kết đơn mới chứa giao (các phần tử xuất hiện ở cả hai danh sách) theo thứ tự tăng dần.

## Mô tả giải thuật
Sử dụng kỹ thuật hai con trỏ chạy song song trên hai danh sách đã sắp xếp: so sánh `a->data` và `b->data`, nếu bằng nhau thì tạo nút mới thêm vào danh sách kết quả và tiến cả hai con trỏ; nếu khác nhau thì chỉ tiến con trỏ có giá trị nhỏ hơn.

1. **Khởi tạo hai danh sách (`push`):**
   - Nhập mảng `a1`, `a2` tăng dần và dựng hai danh sách `list1`, `list2`.
2. **Tìm giao hai danh sách (`sortedIntersect`):**
   - Khởi tạo nút giả `dummy` (`dummy.next = NULL`) và `tail = &dummy`.
   - Lặp khi `a != NULL && b != NULL`:
     - Nếu `a->data == b->data`: tạo nút mới `taoNode(a->data)` nối vào `tail->next`, tiến `tail`, `a`, `b`.
     - Nếu `a->data < b->data`: tiến `a = a->next`.
     - Ngược lại: tiến `b = b->next`.
   - Trả về `dummy.next`.
   - *Lưu ý:* Hàm tạo nút mới bằng `taoNode` nên không làm thay đổi cấu trúc của hai danh sách gốc `list1` và `list2`.
3. **In kết quả và giải phóng:** In danh sách giao và giải phóng cả ba danh sách (`list1`, `list2`, `inter`).

**Độ phức tạp thuật toán:**
- Thời gian: $O(n_1 + n_2)$ với $n_1, n_2$ là độ dài hai danh sách.
- Không gian: $O(\min(n_1, n_2))$ cho danh sách giao mới được tạo ra.

## Test case
### Case 1:
#### Input:
```
5
1 2 3 4 6
4
2 4 6 8
```
#### Output:
```
Danh sach 1: 1 -> 2 -> 3 -> 4 -> 6 -> NULL
Danh sach 2: 2 -> 4 -> 6 -> 8 -> NULL
Giao cua hai danh sach: 2 -> 4 -> 6 -> NULL
```
---
### Case 2:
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
Giao cua hai danh sach: NULL
```
---
### Case 3:
#### Input:
```
3
1 2 2
3
2 2 3
```
#### Output:
```
Danh sach 1: 1 -> 2 -> 2 -> NULL
Danh sach 2: 2 -> 2 -> 3 -> NULL
Giao cua hai danh sach: 2 -> 2 -> NULL
```
