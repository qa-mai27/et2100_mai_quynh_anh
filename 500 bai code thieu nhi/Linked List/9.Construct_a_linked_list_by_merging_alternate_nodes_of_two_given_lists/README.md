# Construct a linked list by merging alternate nodes of two given lists

## Mô tả bài toán
- **Đầu vào:** Hai danh sách liên kết đơn `list1` ($n_1$ phần tử) và `list2` ($n_2$ phần tử).
- **Đầu ra:** Một danh sách liên kết mới được tạo bằng cách trộn xen kẽ từng nút của `list1` và `list2`. Nếu một danh sách kết thúc trước, nối toàn bộ phần còn lại của danh sách kia vào cuối.

## Mô tả giải thuật
Sử dụng nút giả `dummy` và con trỏ đuôi `tail` để nối lần lượt một nút từ `a` rồi một nút từ `b` cho đến khi một trong hai danh sách chạm `NULL`, sau đó nối trực tiếp phần dư của danh sách còn lại.

1. **Khởi tạo hai danh sách (`push`):**
   - Nhập mảng `a1`, `a2` và dựng hai danh sách `list1`, `list2` theo đúng thứ tự nhập.
2. **Trộn xen kẽ (`shuffleMerge`):**
   - Khởi tạo nút giả `dummy` (`dummy.next = NULL`) và `tail = &dummy`.
   - Lặp khi `a != NULL && b != NULL`:
     - Nối nút `a` vào `tail->next`, tiến `tail = a` và `a = a->next`.
     - Nối nút `b` vào `tail->next`, tiến `tail = b` và `b = b->next`.
   - Sau vòng lặp, nếu `a != NULL` thì gán `tail->next = a`, ngược lại gán `tail->next = b`.
   - Trả về `dummy.next`.
   - *Lưu ý:* Thuật toán tái sử dụng trực tiếp các nút hiện có bằng cách đổi con trỏ `next`, không cần cấp phát thêm nút mới.
3. **In kết quả và giải phóng:** In danh sách sau khi trộn và giải phóng toàn bộ bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(\min(n_1, n_2))$ cho vòng lặp nối xen kẽ (phần còn lại được nối trong $O(1)$).
- Không gian: $O(1)$ bộ nhớ phụ.

## Test case
### Case 1:
#### Input:
```
3
1 2 3
3
7 13 1
```
#### Output:
```
Danh sach 1: 1 -> 2 -> 3 -> NULL
Danh sach 2: 7 -> 13 -> 1 -> NULL
Danh sach sau khi tron xen ke: 1 -> 7 -> 2 -> 13 -> 3 -> 1 -> NULL
```
---
### Case 2:
#### Input:
```
2
1 2
4
7 8 9 10
```
#### Output:
```
Danh sach 1: 1 -> 2 -> NULL
Danh sach 2: 7 -> 8 -> 9 -> 10 -> NULL
Danh sach sau khi tron xen ke: 1 -> 7 -> 2 -> 8 -> 9 -> 10 -> NULL
```
---
### Case 3:
#### Input:
```
0
2
5 6
```
#### Output:
```
Danh sach 1: NULL
Danh sach 2: 5 -> 6 -> NULL
Danh sach sau khi tron xen ke: 5 -> 6 -> NULL
```
