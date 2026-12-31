# Pop operation in a linked list

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn không rỗng gồm $n$ phần tử nguyên.
- **Đầu ra:** Giá trị của nút đầu tiên bị xóa bởi thao tác `pop()` (ngược với `push()`) và danh sách liên kết sau khi xóa nút đầu.

## Mô tả giải thuật
Thao tác `pop()` lấy ra giá trị nút đầu (`head`), chuyển con trỏ `head` sang nút kế tiếp (`head->next`) và giải phóng bộ nhớ của nút đầu cũ.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và gọi `push(&head, a[i])` theo chiều ngược từ `n - 1` về `0` để tạo danh sách đúng thứ tự `a[0] -> a[1] -> ... -> a[n - 1] -> NULL`.
2. **Thao tác xóa đầu (`pop`):**
   - Truyền địa chỉ con trỏ đầu `Node **headRef` để có thể cập nhật lại `head` sau khi xóa.
   - Nếu `*headRef == NULL` thì trả về `-1`.
   - Lưu nút đầu vào `temp = *headRef` và lưu giá trị `val = temp->data`.
   - Cập nhật `*headRef = temp->next`.
   - Giải phóng `temp` bằng `free(temp)` và trả về `val`.
   - *Lưu ý:* Phải lưu `temp->data` và cập nhật `*headRef` trước khi gọi `free(temp)` để tránh truy cập bộ nhớ đã giải phóng.
3. **In kết quả và giải phóng:** In giá trị vừa `pop`, in danh sách còn lại và giải phóng toàn bộ bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(1)$ cho thao tác `pop()`.
- Không gian: $O(1)$ bộ nhớ phụ.

## Test case
### Case 1:
#### Input:
```
4
1 2 3 4
```
#### Output:
```
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> NULL
Phan tu da pop: 1
Danh sach sau khi pop: 2 -> 3 -> 4 -> NULL
```
---
### Case 2:
#### Input:
```
1
10
```
#### Output:
```
Danh sach ban dau: 10 -> NULL
Phan tu da pop: 10
Danh sach sau khi pop: NULL
```
---
### Case 3:
#### Input:
```
0
```
#### Output:
```
Danh sach rong
```
