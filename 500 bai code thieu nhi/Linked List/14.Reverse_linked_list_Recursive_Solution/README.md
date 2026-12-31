# Reverse linked list – Recursive Solution

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên.
- **Đầu ra:** Danh sách liên kết sau khi đảo ngược thứ tự các nút bằng phương pháp đệ quy (Recursive).

## Mô tả giải thuật
Đệ quy đảo ngược toàn bộ phần đuôi tính từ `head->next` để thu về nút đầu mới `rest`, sau đó cho nút `head->next` trỏ ngược lại `head` và ngắt `head->next = NULL`.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Đảo ngược bằng đệ quy (`reverseRecursive`):**
   - Điều kiện dừng: nếu `head == NULL || head->next == NULL` thì trả về `head`.
   - Gọi đệ quy đảo ngược phần còn lại: `Node *rest = reverseRecursive(head->next);`.
   - Nối ngược nút đứng sau `head` quay về `head`: `head->next->next = head;`.
   - Đặt `head->next = NULL` để biến `head` thành nút cuối của phần đã đảo.
   - Trả về `rest` (chính là nút đầu mới của toàn bộ danh sách).
   - *Lưu ý:* Nếu quên gán `head->next = NULL`, hai nút đầu cũ sẽ tạo thành một chu trình vô hạn khi duyệt danh sách.
3. **In kết quả và giải phóng:** In danh sách trước và sau khi đảo ngược, sau đó giải phóng bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số phần tử của danh sách.
- Không gian: $O(n)$ cho ngăn xếp lời gọi đệ quy.

## Test case
### Case 1:
#### Input:
```
6
1 2 3 4 5 6
```
#### Output:
```
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
Danh sach sau khi dao nguoc (De quy): 6 -> 5 -> 4 -> 3 -> 2 -> 1 -> NULL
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
Danh sach sau khi dao nguoc (De quy): 10 -> NULL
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
