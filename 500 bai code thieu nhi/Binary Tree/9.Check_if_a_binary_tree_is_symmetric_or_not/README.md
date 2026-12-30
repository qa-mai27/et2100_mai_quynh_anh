# Check if a binary tree is symmetric or not

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Kết luận cây nhị phân đã cho có cấu trúc đối xứng (cây con trái và cây con phải là ảnh gương của nhau) hay không.

## Mô tả giải thuật
Một cây nhị phân có cấu trúc đối xứng khi cây con trái `root->left` và cây con phải `root->right` là ảnh gương của nhau: nhánh trái của bên này đối xứng với nhánh phải của bên kia và ngược lại.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Kiểm tra hai nhánh ảnh gương (`isMirror`):**
   - Nếu cả `x` và `y` đều là `NULL` thì trả về `1`.
   - Nếu chỉ một trong hai nút là `NULL` thì trả về `0`.
   - Gọi đệ quy kiểm tra đồng thời hai cặp đối xứng chéo: `isMirror(x->left, y->right) && isMirror(x->right, y->left)`.
3. **Hàm bao (`isSymmetric`):**
   - Nếu `root == NULL` thì trả về `1` (cây rỗng có cấu trúc đối xứng).
   - Ngược lại trả về `isMirror(root->left, root->right)`.
   - *Lưu ý:* Đề bài yêu cầu kiểm tra cấu trúc đối xứng (`symmetric structure`), do đó thuật toán chỉ so sánh cấu trúc nhánh `NULL`/khác `NULL` mà không yêu cầu giá trị `data` của hai nút đối xứng phải bằng nhau.
4. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi cặp nút đối xứng được thăm tối đa 1 lần).
- Không gian: $O(h)$ cho ngăn xếp đệ quy với $h$ là chiều cao của cây (trường hợp xấu nhất là $O(n)$).

## Test case
### Case 1:
#### Input:
```
7
1 2 3 -1 4 5 -1
```
#### Output:
```
Cay nhi phan co cau truc doi xung
```
---
### Case 2:
#### Input:
```
7
1 2 3 -1 4 -1 5
```
#### Output:
```
Cay nhi phan khong co cau truc doi xung
```
---
### Case 3:
#### Input:
```
0
```
#### Output:
```
Cay nhi phan co cau truc doi xung
```
