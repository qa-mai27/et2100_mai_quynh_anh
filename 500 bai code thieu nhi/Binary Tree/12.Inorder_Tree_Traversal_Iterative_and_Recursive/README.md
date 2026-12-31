# Inorder Tree Traversal – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Thứ tự các nút khi duyệt cây theo thứ tự giữa (Inorder: Trái - Gốc - Phải) bằng cả 2 cách: đệ quy (Recursive) và vòng lặp (Iterative).

## Mô tả giải thuật
Duyệt cây theo thứ tự Inorder luôn đi hết nhánh trái trước, sau đó thăm nút gốc rồi mới duyệt nhánh phải.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Cách 1 – Đệ quy (`inorderRecursive`):**
   - Nếu `root == NULL` thì dừng (`return`).
   - Gọi đệ quy duyệt cây con trái `inorderRecursive(root->left)`.
   - In `root->data`.
   - Gọi đệ quy duyệt cây con phải `inorderRecursive(root->right)`.
3. **Cách 2 – Vòng lặp (`inorderIterative`):**
   - Dùng ngăn xếp mảng `st` và con trỏ `curr = root`.
   - Lặp khi `curr != NULL || top >= 0`:
     - Đi sâu hết về bên trái và đẩy tất cả các nút đi qua vào `st` (`while (curr != NULL)`).
     - Lấy nút trên đỉnh ngăn xếp `curr = st[top--]` và in `curr->data`.
     - Chuyển sang nhánh phải `curr = curr->right`.
   - *Lưu ý:* Điều kiện lặp ngoài phải là `curr != NULL || top >= 0` vì khi đã xử lý xong nhánh trái và quay về gốc, ngăn xếp có thể rỗng tạm thời trước khi bước sang cây con phải.
4. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút được thăm đúng 1 lần).
- Không gian: $O(h)$ với $h$ là chiều cao của cây (trường hợp xấu nhất là $O(n)$).

## Test case
### Case 1:
#### Input:
```
11
1 2 3 4 -1 5 6 -1 -1 7 8
```
#### Output:
```
Duyet Inorder (De quy): 4 2 1 7 5 8 3 6 
Duyet Inorder (Vong lap): 4 2 1 7 5 8 3 6 
```
---
### Case 2:
#### Input:
```
5
1 -1 2 -1 3
```
#### Output:
```
Duyet Inorder (De quy): 1 2 3 
Duyet Inorder (Vong lap): 1 2 3 
```
---
### Case 3:
#### Input:
```
0
```
#### Output:
```
Cay rong
```
