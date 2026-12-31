# Rearrange linked list in increasing order (Sort linked list)

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên chưa được sắp xếp.
- **Đầu ra:** Danh sách liên kết sau khi sắp xếp lại các nút theo thứ tự tăng dần.

## Mô tả giải thuật
Sử dụng thuật toán sắp xếp chèn (Insertion Sort) trên danh sách liên kết: khởi tạo một danh sách kết quả `result = NULL`, lần lượt tách từng nút từ danh sách ban đầu và chèn vào đúng vị trí tăng dần trong `result` bằng hàm `sortedInsert`.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Hàm chèn có thứ tự (`sortedInsert`):**
   - Nếu danh sách `result` đang rỗng hoặc nút đầu có giá trị lớn hơn hoặc bằng `newNode->data` thì chèn `newNode` vào đầu `result`.
   - Ngược lại, duyệt tìm nút cuối cùng có giá trị nhỏ hơn `newNode->data` và nối `newNode` vào ngay sau nó.
3. **Sắp xếp chèn (`insertSort`):**
   - Khởi tạo `result = NULL` và `curr = *headRef`.
   - Lặp khi `curr != NULL`:
     - Lưu lại nút kế tiếp `next = curr->next` trước khi thay đổi liên kết của `curr`.
     - Gọi `sortedInsert(&result, curr)` để đưa `curr` vào đúng vị trí trong `result`.
     - Cập nhật `curr = next`.
   - Cuối cùng gán lại `*headRef = result`.
   - *Lưu ý:* Bắt buộc phải lưu `next = curr->next` trước khi gọi `sortedInsert`, vì `sortedInsert` sẽ sửa đổi con trỏ `curr->next`.
4. **In kết quả và giải phóng:** In danh sách trước và sau khi sắp xếp, sau đó giải phóng toàn bộ bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n^2)$ trong trường hợp xấu nhất (danh sách giảm dần), $O(n)$ trong trường hợp tốt nhất.
- Không gian: $O(1)$ bộ nhớ phụ (chỉ thay đổi con trỏ giữa các nút hiện có).

## Test case
### Case 1:
#### Input:
```
6
6 3 4 8 2 9
```
#### Output:
```
Danh sach ban dau: 6 -> 3 -> 4 -> 8 -> 2 -> 9 -> NULL
Danh sach sau khi sap xep tang dan: 2 -> 3 -> 4 -> 6 -> 8 -> 9 -> NULL
```
---
### Case 2:
#### Input:
```
5
5 4 3 2 1
```
#### Output:
```
Danh sach ban dau: 5 -> 4 -> 3 -> 2 -> 1 -> NULL
Danh sach sau khi sap xep tang dan: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
```
---
### Case 3:
#### Input:
```
1
7
```
#### Output:
```
Danh sach ban dau: 7 -> NULL
Danh sach sau khi sap xep tang dan: 7 -> NULL
```
