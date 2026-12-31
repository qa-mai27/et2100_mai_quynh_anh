# Move the front node of a linked list in front of another list

## Mô tả bài toán
- **Đầu vào:** Hai danh sách liên kết đơn `first` ($n_1$ phần tử) và `second` ($n_2$ phần tử).
- **Đầu ra:** Hai danh sách sau khi chuyển nút đầu tiên của danh sách thứ hai (`second`) lên làm nút đầu tiên của danh sách thứ nhất (`first`).

## Mô tả giải thuật
Chỉ cần tách nút đầu của danh sách nguồn (`second`) và gắn trực tiếp vào đầu danh sách đích (`first`) bằng cách cập nhật con trỏ, không cần cấp phát hay giải phóng bộ nhớ mới.

1. **Khởi tạo hai danh sách (`push`):**
   - Nhập mảng `a1`, `a2` và dựng hai danh sách `first`, `second` theo đúng thứ tự nhập.
2. **Chuyển nút đầu (`moveNode`):**
   - Truyền địa chỉ hai con trỏ đầu `Node **destRef` và `Node **sourceRef`.
   - Nếu `*sourceRef == NULL` (danh sách thứ hai rỗng) thì dừng (`return`).
   - Lưu nút đầu danh sách nguồn: `Node *newNode = *sourceRef;`.
   - Đẩy đầu danh sách nguồn sang nút kế tiếp: `*sourceRef = (*sourceRef)->next;`.
   - Nối `newNode` vào trước đầu danh sách đích: `newNode->next = *destRef;` và `*destRef = newNode;`.
   - *Lưu ý:* Phải cập nhật `*sourceRef = (*sourceRef)->next` trước khi đổi `newNode->next = *destRef` để không làm mất phần còn lại của danh sách thứ hai.
3. **In kết quả và giải phóng:** In cả hai danh sách trước và sau khi chuyển, sau đó giải phóng bộ nhớ của cả hai danh sách.

**Độ phức tạp thuật toán:**
- Thời gian: $O(1)$ cho thao tác `moveNode()`.
- Không gian: $O(1)$ bộ nhớ phụ.

## Test case
### Case 1:
#### Input:
```
3
1 2 3
3
6 4 2
```
#### Output:
```
Danh sach 1 ban dau: 1 -> 2 -> 3 -> NULL
Danh sach 2 ban dau: 6 -> 4 -> 2 -> NULL
Danh sach 1 sau khi chuyen: 6 -> 1 -> 2 -> 3 -> NULL
Danh sach 2 sau khi chuyen: 4 -> 2 -> NULL
```
---
### Case 2:
#### Input:
```
0
2
5 6
```
#### Output:
```
Danh sach 1 ban dau: NULL
Danh sach 2 ban dau: 5 -> 6 -> NULL
Danh sach 1 sau khi chuyen: 5 -> NULL
Danh sach 2 sau khi chuyen: 6 -> NULL
```
---
### Case 3:
#### Input:
```
2
1 2
0
```
#### Output:
```
Danh sach 1 ban dau: 1 -> 2 -> NULL
Danh sach 2 ban dau: NULL
Danh sach 1 sau khi chuyen: 1 -> 2 -> NULL
Danh sach 2 sau khi chuyen: NULL
```
