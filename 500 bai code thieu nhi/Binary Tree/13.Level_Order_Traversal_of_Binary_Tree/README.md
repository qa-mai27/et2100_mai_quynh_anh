# Level Order Traversal of Binary Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Các nút của cây theo thứ tự duyệt từng mức từ trên xuống dưới, từ trái sang phải (Level Order / BFS).

## Mô tả giải thuật
Sử dụng một hàng đợi (FIFO) `q`: bắt đầu từ nút gốc, mỗi lần lấy một nút ở đầu hàng đợi ra in và lần lượt đẩy con trái rồi con phải của nó vào cuối hàng đợi.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Duyệt theo mức (`levelOrder`):**
   - Nếu `root == NULL` thì dừng.
   - Đẩy `root` vào hàng đợi `q`.
   - Lặp khi hàng đợi chưa rỗng (`front < rear`):
     - Lấy nút `curr = q[front++]` và in `curr->data`.
     - Nếu `curr->left != NULL` thì đẩy vào `q`.
     - Nếu `curr->right != NULL` thì đẩy vào `q`.
   - *Lưu ý:* Hàng đợi hoạt động theo cơ chế vào trước ra trước (FIFO), nên toàn bộ các nút ở mức $k$ luôn được in xong trước khi đến các nút ở mức $k + 1$.
3. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây.
- Không gian: $O(n)$ cho hàng đợi BFS.

## Test case
### Case 1:
#### Input:
```
11
1 2 3 4 -1 5 6 -1 -1 7 8
```
#### Output:
```
Duyet theo muc (Level Order): 1 2 3 4 5 6 7 8 
```
---
### Case 2:
#### Input:
```
7
15 10 20 8 12 16 25
```
#### Output:
```
Duyet theo muc (Level Order): 15 10 20 8 12 16 25 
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
