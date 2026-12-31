# Remove duplicates from a sorted linked list

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn đã sắp xếp tăng dần gồm $n$ phần tử nguyên (có thể chứa các giá trị trùng lặp).
- **Đầu ra:** Danh sách liên kết sau khi xóa bỏ toàn bộ các nút trùng lặp (mỗi giá trị chỉ giữ lại 1 lần).

## Mô tả giải thuật
Vì danh sách đã được sắp xếp nên các nút có giá trị giống nhau luôn nằm kề nhau. Chỉ cần duyệt tuyến tính qua danh sách và xóa nút `curr->next` mỗi khi `curr->data == curr->next->data`.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử đã sắp xếp và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Xóa trùng lặp (`removeDuplicates`):**
   - Nếu `head == NULL` thì dừng.
   - Đặt `curr = head`, lặp khi `curr->next != NULL`:
     - Nếu `curr->data == curr->next->data`: lưu `nextNext = curr->next->next`, giải phóng `curr->next`, rồi nối `curr->next = nextNext` (không tiến `curr` vì nút mới có thể vẫn trùng với `curr`).
     - Ngược lại: tiến `curr = curr->next`.
   - *Lưu ý:* Khi xóa một nút trùng, không được tiến `curr` ngay lập tức để xử lý đúng trường hợp có 3 nút trùng liên tiếp trở lên.
3. **In kết quả và giải phóng:** In danh sách trước và sau khi xóa trùng lặp, sau đó giải phóng toàn bộ bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số phần tử của danh sách.
- Không gian: $O(1)$ bộ nhớ phụ.

## Test case
### Case 1:
#### Input:
```
7
1 2 2 2 3 4 4
```
#### Output:
```
Danh sach ban dau: 1 -> 2 -> 2 -> 2 -> 3 -> 4 -> 4 -> NULL
Danh sach sau khi xoa trung lap: 1 -> 2 -> 3 -> 4 -> NULL
```
---
### Case 2:
#### Input:
```
3
5 5 5
```
#### Output:
```
Danh sach ban dau: 5 -> 5 -> 5 -> NULL
Danh sach sau khi xoa trung lap: 5 -> NULL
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
Danh sach sau khi xoa trung lap: 10 -> NULL
```
