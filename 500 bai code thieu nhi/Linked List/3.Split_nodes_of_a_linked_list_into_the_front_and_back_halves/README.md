# Split nodes of a linked list into the front and back halves

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên.
- **Đầu ra:** Hai danh sách con gồm nửa đầu (`Front`) và nửa sau (`Back`). Nếu tổng số phần tử $n$ là số lẻ thì phần tử dư ở giữa thuộc về danh sách nửa đầu.

## Mô tả giải thuật
Sử dụng kỹ thuật hai con trỏ nhanh - chậm (`fast` và `slow`): mỗi khi `fast` đi được 2 bước thì `slow` đi 1 bước. Khi `fast` chạm tới cuối danh sách thì `slow` đang đứng đúng tại nút cuối cùng của nửa đầu.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Tách đôi danh sách (`frontBackSplit`):**
   - Nếu danh sách có 0 hoặc 1 phần tử (`source == NULL || source->next == NULL`) thì gán `*frontRef = source`, `*backRef = NULL` rồi dừng.
   - Khởi tạo `slow = source` và `fast = source->next`.
   - Lặp khi `fast != NULL`:
     - Tiến `fast = fast->next`.
     - Nếu `fast != NULL` thì tiến tiếp `slow = slow->next` và `fast = fast->next`.
   - Sau vòng lặp, gán `*frontRef = source`, `*backRef = slow->next` và ngắt liên kết giữa hai nửa bằng `slow->next = NULL`.
   - *Lưu ý:* Khởi tạo `fast = source->next` thay vì `source` giúp `slow` dừng đúng ở nút cuối của nửa đầu (thay vì nút đầu của nửa sau), đảm bảo khi $n$ lẻ thì phần tử dư nằm ở `Front`.
3. **In kết quả và giải phóng:** In hai danh sách `Front` và `Back`, sau đó giải phóng bộ nhớ của cả hai danh sách.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số phần tử của danh sách (chỉ cần duyệt 1 lần).
- Không gian: $O(1)$ bộ nhớ phụ.

## Test case
### Case 1:
#### Input:
```
5
2 3 5 7 11
```
#### Output:
```
Danh sach ban dau: 2 -> 3 -> 5 -> 7 -> 11 -> NULL
Nua dau (Front): 2 -> 3 -> 5 -> NULL
Nua sau (Back): 7 -> 11 -> NULL
```
---
### Case 2:
#### Input:
```
4
1 2 3 4
```
#### Output:
```
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> NULL
Nua dau (Front): 1 -> 2 -> NULL
Nua sau (Back): 3 -> 4 -> NULL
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
Danh sach ban dau: 10 -> NULL
Nua dau (Front): 10 -> NULL
Nua sau (Back): NULL
```
