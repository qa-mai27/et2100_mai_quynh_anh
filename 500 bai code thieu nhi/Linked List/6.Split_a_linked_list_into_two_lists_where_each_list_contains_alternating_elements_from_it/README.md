# Split a linked list into two lists where each list contains alternating elements from it

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên.
- **Đầu ra:** Hai danh sách liên kết con chứa các phần tử xen kẽ từ danh sách ban đầu (danh sách 1 gồm các phần tử ở vị trí $1, 3, 5, \dots$; danh sách 2 gồm các phần tử ở vị trí $2, 4, 6, \dots$).

## Mô tả giải thuật
Sử dụng hai nút giả (`aDummy`, `bDummy`) cùng hai con trỏ đuôi (`aTail`, `bTail`) để nối luân phiên từng nút của danh sách gốc vào cuối danh sách 1 và danh sách 2, giữ nguyên thứ tự tương đối của các phần tử mà không cần cấp phát thêm bộ nhớ.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Tách xen kẽ (`alternatingSplit`):**
   - Khởi tạo hai nút giả `aDummy`, `bDummy` với `next = NULL`, đặt `aTail = &aDummy`, `bTail = &bDummy`, `curr = source`.
   - Lặp khi `curr != NULL`:
     - Nối `curr` vào cuối danh sách 1 (`aTail->next = curr; aTail = curr; curr = curr->next; aTail->next = NULL;`).
     - Nếu `curr != NULL`, nối tiếp `curr` vào cuối danh sách 2 (`bTail->next = curr; bTail = curr; curr = curr->next; bTail->next = NULL;`).
   - Gán kết quả `*aRef = aDummy.next` và `*bRef = bDummy.next`.
   - *Lưu ý:* Đặt `aTail->next = NULL` và `bTail->next = NULL` sau khi di chuyển `curr` để đảm bảo cả hai danh sách con đều kết thúc đúng bằng `NULL`.
3. **In kết quả và giải phóng:** In hai danh sách con và giải phóng bộ nhớ của cả hai danh sách.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số phần tử của danh sách (duyệt qua mỗi nút đúng 1 lần).
- Không gian: $O(1)$ bộ nhớ phụ.

## Test case
### Case 1:
#### Input:
```
7
1 2 3 4 5 6 7
```
#### Output:
```
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 7 -> NULL
Danh sach 1: 1 -> 3 -> 5 -> 7 -> NULL
Danh sach 2: 2 -> 4 -> 6 -> NULL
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
Danh sach 1: 10 -> NULL
Danh sach 2: NULL
```
---
### Case 3:
#### Input:
```
0
```
#### Output:
```
Danh sach ban dau: NULL
Danh sach 1: NULL
Danh sach 2: NULL
```
