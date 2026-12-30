# Check if a binary tree is a complete binary tree or not

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Kết luận cây đã cho có phải là cây nhị phân đầy đủ (complete binary tree — mọi mức trừ mức cuối đều kín, và các nút ở mức cuối dồn sát về bên trái) hay không.

## Mô tả giải thuật
Trong một cây nhị phân đầy đủ, khi duyệt theo từng mức từ trên xuống dưới và từ trái sang phải (BFS), một khi đã gặp một nhánh rỗng (`NULL`) thì không được phép xuất hiện thêm bất kỳ nút không rỗng nào phía sau nữa.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Kiểm tra bằng BFS (`isComplete`):**
   - Nếu `root == NULL` thì trả về `1` (cây rỗng là cây nhị phân đầy đủ).
   - Khởi tạo hàng đợi `q` chứa `root` và biến cờ `seenNull = 0` đánh dấu đã gặp nhánh `NULL` hay chưa.
   - Lặp khi hàng đợi chưa rỗng (`front < rear`):
     - Lấy nút `curr` ở đầu hàng đợi.
     - Xét con trái `curr->left`: nếu khác `NULL` mà `seenNull == 1` thì trả về `0`; ngược lại đẩy vào hàng đợi. Nếu bằng `NULL` thì đặt `seenNull = 1`.
     - Xét con phải `curr->right`: nếu khác `NULL` mà `seenNull == 1` thì trả về `0`; ngược lại đẩy vào hàng đợi. Nếu bằng `NULL` thì đặt `seenNull = 1`.
   - Nếu duyệt hết cây mà không vi phạm thì trả về `1`.
   - *Lưu ý:* Phải kiểm tra `curr->left` trước `curr->right` để bắt được trường hợp một nút không có con trái nhưng lại có con phải.
3. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút được duyệt tối đa 1 lần).
- Không gian: $O(n)$ cho hàng đợi BFS.

## Test case
### Case 1:
#### Input:
```
6
1 2 3 4 5 6
```
#### Output:
```
Day la cay nhi phan day du (Complete Binary Tree)
```
---
### Case 2:
#### Input:
```
7
1 2 3 4 -1 6 7
```
#### Output:
```
Day khong phai la cay nhi phan day du
```
---
### Case 3:
#### Input:
```
0
```
#### Output:
```
Day la cay nhi phan day du (Complete Binary Tree)
```
