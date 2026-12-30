# Postorder Tree Traversal – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Thứ tự các nút khi duyệt cây theo thứ tự sau (Postorder: Trái - Phải - Gốc) bằng cả 2 cách: đệ quy (Recursive) và vòng lặp (Iterative).

## Mô tả giải thuật
Duyệt cây theo thứ tự Postorder luôn duyệt hết cây con bên trái, sau đó duyệt hết cây con bên phải rồi cuối cùng mới thăm nút gốc.

1. **Khởi tạo cây (`taoCay`):**
   - Dùng một mảng hàng đợi `q` để dựng cây nhị phân từ mảng đầu vào `a` theo từng mức.
   - Phần tử `-1` tương ứng với nhánh `NULL`.
2. **Cách 1 – Đệ quy (`postorderRecursive`):**
   - Nếu `root == NULL` thì dừng (`return`).
   - Gọi đệ quy duyệt cây con trái `postorderRecursive(root->left)`.
   - Gọi đệ quy duyệt cây con phải `postorderRecursive(root->right)`.
   - In giá trị `root->data`.
3. **Cách 2 – Vòng lặp (`postorderIterative`):**
   - Dùng 2 ngăn xếp mảng: `st` để duyệt nút và `out` để lưu ngược kết quả.
   - Đưa nút gốc `root` vào `st`.
   - Lặp khi `st` chưa rỗng (`top >= 0`):
     - Lấy nút trên đỉnh `curr = st[top--]` và đẩy `curr->data` vào `out`.
     - Nếu có con trái (`curr->left != NULL`) thì đẩy con trái vào `st`.
     - Nếu có con phải (`curr->right != NULL`) thì đẩy con phải vào `st`.
   - Cuối cùng, lần lượt lấy từng phần tử từ đỉnh `out` ra và in.
   - *Lưu ý:* Khi đẩy con trái trước rồi con phải vào `st`, thứ tự đưa vào `out` sẽ là `Gốc - Phải - Trái`. Khi lấy ngược ra từ ngăn xếp `out` sẽ cho đúng thứ tự Postorder `Trái - Phải - Gốc`.
4. **Giải phóng bộ nhớ:** Sau khi in kết quả, duyệt hậu tự để `free` các nút đã cấp phát.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút được thăm và đẩy/lấy khỏi ngăn xếp số lần hằng số).
- Không gian: $O(n)$ do dùng ngăn xếp `out` lưu toàn bộ $n$ nút (đối với đệ quy là $O(h)$ với $h$ là chiều cao cây).

## Test case
### Case 1:
#### Input:
```
11
1 2 3 4 -1 5 6 -1 -1 7 8
```
#### Output:
```
Duyet Postorder (De quy): 4 2 7 8 5 6 3 1 
Duyet Postorder (Vong lap): 4 2 7 8 5 6 3 1 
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
Duyet Postorder (De quy): 3 2 1 
Duyet Postorder (Vong lap): 3 2 1 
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
