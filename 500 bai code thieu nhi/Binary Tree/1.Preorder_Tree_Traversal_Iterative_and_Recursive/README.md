# Preorder Tree Traversal – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Thứ tự các nút khi duyệt cây theo thứ tự trước (Preorder: Gốc - Trái - Phải) bằng cả 2 cách: đệ quy (Recursive) và vòng lặp (Iterative).

## Mô tả giải thuật
Duyệt cây theo thứ tự Preorder luôn thăm nút gốc trước, sau đó duyệt toàn bộ cây con bên trái rồi mới đến cây con bên phải.

1. **Khởi tạo cây (`taoCay`):**
   - Dùng một mảng hàng đợi `q` để dựng cây nhị phân từ mảng đầu vào `a` theo từng mức.
   - Phần tử `-1` tương ứng với nhánh `NULL`.
2. **Cách 1 – Đệ quy (`preorderRecursive`):**
   - Nếu `root == NULL` thì dừng (`return`).
   - In giá trị `root->data`.
   - Gọi đệ quy duyệt cây con trái `preorderRecursive(root->left)`.
   - Gọi đệ quy duyệt cây con phải `preorderRecursive(root->right)`.
3. **Cách 2 – Vòng lặp (`preorderIterative`):**
   - Dùng một mảng ngăn xếp `st` (LIFO), đưa nút gốc `root` vào ngăn xếp.
   - Lặp khi ngăn xếp chưa rỗng (`top >= 0`):
     - Lấy nút trên đỉnh ngăn xếp `curr = st[top--]` và in `curr->data`.
     - Nếu có con phải (`curr->right != NULL`) thì đẩy con phải vào ngăn xếp trước.
     - Nếu có con trái (`curr->left != NULL`) thì đẩy con trái vào ngăn xếp sau.
   - *Lưu ý:* Phải đẩy con phải vào ngăn xếp trước con trái vì ngăn xếp hoạt động theo cơ chế vào sau ra trước (LIFO), nhờ đó con trái sẽ được lấy ra và xử lý trước con phải.
4. **Giải phóng bộ nhớ:** Sau khi in kết quả, duyệt hậu tự để `free` các nút đã cấp phát.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút được thăm đúng 1 lần).
- Không gian: $O(h)$ với $h$ là chiều cao của cây (trường hợp xấu nhất là $O(n)$ khi cây lệch).

## Test case
### Case 1:
#### Input:
```
11
1 2 3 4 -1 5 6 -1 -1 7 8
```
#### Output:
```
Duyet Preorder (De quy): 1 2 4 3 5 7 8 6 
Duyet Preorder (Vong lap): 1 2 4 3 5 7 8 6 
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
Duyet Preorder (De quy): 1 2 3 
Duyet Preorder (Vong lap): 1 2 3 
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
