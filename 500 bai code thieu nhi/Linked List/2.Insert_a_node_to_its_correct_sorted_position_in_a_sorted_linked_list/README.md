# Insert a node to its correct sorted position in a sorted linked list

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn đã sắp xếp tăng dần gồm $n$ phần tử và một nút mới có giá trị `x`.
- **Đầu ra:** Danh sách liên kết sau khi chèn nút mới vào đúng vị trí để danh sách vẫn giữ nguyên thứ tự tăng dần (chỉ thay đổi con trỏ liên kết).

## Mô tả giải thuật
Duyệt danh sách để tìm nút đứng ngay trước vị trí cần chèn (nút cuối cùng có giá trị nhỏ hơn `newNode->data`), sau đó nối con trỏ để chèn `newNode` vào ngay sau nút đó.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` tăng dần và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Chèn nút vào đúng vị trí (`sortedInsert`):**
   - Trường hợp biên: nếu danh sách rỗng (`*headRef == NULL`) hoặc `(*headRef)->data >= newNode->data` thì chèn `newNode` vào đầu danh sách (`newNode->next = *headRef; *headRef = newNode;`) rồi kết thúc.
   - Trường hợp tổng quát: cho `curr = *headRef` chạy tiến lên chừng nào `curr->next != NULL && curr->next->data < newNode->data`.
   - Khi dừng lại, thực hiện nối con trỏ: `newNode->next = curr->next;` và `curr->next = newNode;`.
   - *Lưu ý:* Phải gán `newNode->next = curr->next` trước khi gán `curr->next = newNode` để không làm mất liên kết tới phần đuôi của danh sách.
3. **In kết quả và giải phóng:** In danh sách trước và sau khi chèn, sau đó giải phóng toàn bộ bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ trong trường hợp xấu nhất khi nút cần chèn nằm ở cuối danh sách (trường hợp tốt nhất là $O(1)$ khi chèn ở đầu).
- Không gian: $O(1)$ bộ nhớ phụ.

## Test case
### Case 1:
#### Input:
```
4
2 4 6 8
5
```
#### Output:
```
Danh sach ban dau: 2 -> 4 -> 6 -> 8 -> NULL
Danh sach sau khi chen 5: 2 -> 4 -> 5 -> 6 -> 8 -> NULL
```
---
### Case 2:
#### Input:
```
4
2 4 6 8
1
```
#### Output:
```
Danh sach ban dau: 2 -> 4 -> 6 -> 8 -> NULL
Danh sach sau khi chen 1: 1 -> 2 -> 4 -> 6 -> 8 -> NULL
```
---
### Case 3:
#### Input:
```
0
7
```
#### Output:
```
Danh sach ban dau: NULL
Danh sach sau khi chen 7: 7 -> NULL
```
