# Print left view of binary tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Hình chiếu bên trái (left view) của cây nhị phân — tập hợp các nút đầu tiên nhìn thấy ở mỗi mức khi quan sát cây từ bên trái sang.

## Mô tả giải thuật
Duyệt cây theo từng mức (BFS) từ trái sang phải bằng hàng đợi `q`; tại mỗi mức, nút đầu tiên được lấy ra (`i == 0`) chính là nút ngoài cùng bên trái của mức đó.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **In hình chiếu bên trái (`printLeftView`):**
   - Nếu `root == NULL` thì dừng.
   - Đẩy `root` vào hàng đợi `q`.
   - Lặp khi `front < rear`:
     - Tính số nút ở mức hiện tại `sz = rear - front`.
     - Duyệt `i` từ `0` đến `sz - 1`:
       - Lấy `curr = q[front++]`.
       - Nếu `i == 0` thì in `curr->data`.
       - Đẩy `curr->left` rồi `curr->right` vào hàng đợi nếu khác `NULL`.
   - *Lưu ý:* Phải đẩy `curr->left` trước `curr->right` để đảm bảo nút ở vị trí `i == 0` của mức tiếp theo luôn là nút nằm trái nhất.
3. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây.
- Không gian: $O(n)$ cho hàng đợi BFS.

## Test case
### Case 1:
#### Input:
```
11
1 2 3 -1 4 5 6 -1 -1 7 8
```
#### Output:
```
Left view cua cay: 1 2 4 7 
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
Left view cua cay: 1 2 3 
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
