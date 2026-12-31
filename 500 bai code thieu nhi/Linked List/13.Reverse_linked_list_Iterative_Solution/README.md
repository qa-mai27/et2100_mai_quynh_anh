# Reverse linked list – Iterative Solution

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên.
- **Đầu ra:** Danh sách liên kết sau khi đảo ngược thứ tự các nút bằng phương pháp vòng lặp (Iterative).

## Mô tả giải thuật
Sử dụng ba con trỏ `prev`, `curr`, `next` để duyệt qua danh sách một lần duy nhất và lần lượt đảo chiều con trỏ `curr->next` trỏ ngược về `prev`.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Đảo ngược bằng vòng lặp (`reverseIterative`):**
   - Khởi tạo `prev = NULL` và `curr = *headRef`.
   - Lặp khi `curr != NULL`:
     - Lưu nút kế tiếp: `Node *next = curr->next;`.
     - Đảo chiều liên kết: `curr->next = prev;`.
     - Tiến hai con trỏ lên trước: `prev = curr;` và `curr = next;`.
   - Sau vòng lặp, cập nhật đầu danh sách mới `*headRef = prev`.
   - *Lưu ý:* Phải lưu `next = curr->next` trước khi gán `curr->next = prev`, nếu không sẽ mất đường đi tới phần còn lại của danh sách.
3. **In kết quả và giải phóng:** In danh sách trước và sau khi đảo ngược, sau đó giải phóng bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số phần tử của danh sách.
- Không gian: $O(1)$ bộ nhớ phụ.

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
Danh sach sau khi dao nguoc (Vong lap): 6 -> 5 -> 4 -> 3 -> 2 -> 1 -> NULL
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
Danh sach sau khi dao nguoc (Vong lap): 10 -> NULL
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
