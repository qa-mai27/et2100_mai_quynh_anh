# Move even nodes to the end of the list in reverse order

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên.
- **Đầu ra:** Danh sách liên kết sau khi chuyển toàn bộ các nút ở vị trí chẵn (vị trí thứ 2, 4, 6, ...) về cuối danh sách theo thứ tự đảo ngược.

## Mô tả giải thuật
Duyệt danh sách bằng con trỏ `odd` đi qua các nút vị trí lẻ; với mỗi nút vị trí chẵn đứng ngay sau `odd`, tách nó ra và chèn lên đầu danh sách phụ `even` (việc chèn đầu tự động đảo ngược thứ tự các nút chẵn), cuối cùng nối `even` vào sau nút lẻ cuối cùng.

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử và dựng danh sách liên kết đơn theo đúng thứ tự nhập.
2. **Sắp xếp lại danh sách (`rearrange`):**
   - Nếu danh sách có ít hơn 2 nút thì dừng.
   - Đặt `odd = head` và `even = NULL`.
   - Lặp khi `odd != NULL && odd->next != NULL`:
     - Tách nút chẵn `temp = odd->next` và nối `odd->next = temp->next`.
     - Chèn `temp` lên đầu danh sách `even`: `temp->next = even; even = temp;`.
     - Nếu `odd->next != NULL` thì tiến `odd = odd->next` (nếu `odd->next == NULL` thì giữ nguyên `odd` ở nút lẻ cuối cùng để nối `even`).
   - Nối danh sách chẵn đã đảo ngược vào cuối danh sách lẻ: `odd->next = even;`.
   - *Lưu ý:* Kiểm tra `if (odd->next != NULL)` trước khi tiến `odd` giúp không bị mất con trỏ cuối danh sách lẻ khi tổng số phần tử $n$ là số chẵn.
3. **In kết quả và giải phóng:** In danh sách trước và sau khi biến đổi, sau đó giải phóng bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số phần tử của danh sách.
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
Danh sach sau khi chuyen node chan ve cuoi (dao nguoc): 1 -> 3 -> 5 -> 7 -> 6 -> 4 -> 2 -> NULL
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
Danh sach sau khi chuyen node chan ve cuoi (dao nguoc): 1 -> 3 -> 4 -> 2 -> NULL
```
---
### Case 3:
#### Input:
```
1
9
```
#### Output:
```
Danh sach ban dau: 9 -> NULL
Danh sach sau khi chuyen node chan ve cuoi (dao nguoc): 9 -> NULL
```
