# Find distance between given pairs of nodes in a binary tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử (giá trị `-1` đại diện cho nút rỗng `NULL`) và hai giá trị nguyên `x`, `y` là hai nút cần tính khoảng cách.
- **Đầu ra:** Khoảng cách (tổng số cạnh trên đường đi ngắn nhất) giữa hai nút `x` và `y` trong cây, hoặc thông báo nếu một trong hai nút không tồn tại trong cây.

## Mô tả giải thuật
Đường đi ngắn nhất giữa hai nút `x` và `y` trong cây nhị phân luôn đi qua tổ tiên chung gần nhất `LCA(x, y)`. Do đó khoảng cách giữa `x` và `y` bằng tổng khoảng cách từ `LCA` tới `x` và từ `LCA` tới `y`.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Tìm tổ tiên chung gần nhất (`findLCA`):**
   - Nếu `root == NULL` thì trả về `NULL`.
   - Nếu `root->data == x` hoặc `root->data == y` thì trả về `root`.
   - Gọi đệ quy tìm trên cây con trái (`left`) và cây con phải (`right`).
   - Nếu cả `left` và `right` đều khác `NULL` thì `root` chính là `LCA`; ngược lại trả về nhánh khác `NULL`.
3. **Tính khoảng cách từ một gốc tới nút đích (`findLevel`):**
   - Duyệt đệ quy tăng dần biến `level` (bắt đầu từ `0`), trả về `level` khi gặp `root->data == target`, hoặc `-1` nếu không tìm thấy.
4. **Tính khoảng cách giữa hai nút (`findDistance`):**
   - Tìm `lca = findLCA(root, x, y)`.
   - Tính `d1 = findLevel(lca, x, 0)` và `d2 = findLevel(lca, y, 0)`.
   - Nếu `lca == NULL` hoặc `d1 == -1` hoặc `d2 == -1` thì trả về `-1` (có ít nhất một nút không thuộc cây); ngược lại trả về `d1 + d2`.
   - *Lưu ý:* Việc tìm lại `d1`, `d2` từ `lca` vừa cho khoảng cách chính xác vừa kiểm tra luôn điều kiện tồn tại của cả hai nút `x` và `y` trong cây.
5. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi hàm `findLCA` và `findLevel` duyệt cây tối đa 1 lần).
- Không gian: $O(h)$ cho ngăn xếp đệ quy với $h$ là chiều cao của cây (trường hợp xấu nhất là $O(n)$).

## Test case
### Case 1:
#### Input:
```
11
1 2 3 -1 4 5 6 -1 -1 7 8
7 6
```
#### Output:
```
Khoang cach giua 7 va 6 la: 3
```
---
### Case 2:
#### Input:
```
11
1 2 3 -1 4 5 6 -1 -1 7 8
4 8
```
#### Output:
```
Khoang cach giua 4 va 8 la: 5
```
---
### Case 3:
#### Input:
```
11
1 2 3 -1 4 5 6 -1 -1 7 8
7 99
```
#### Output:
```
Khong tim thay mot trong hai node trong cay
```
