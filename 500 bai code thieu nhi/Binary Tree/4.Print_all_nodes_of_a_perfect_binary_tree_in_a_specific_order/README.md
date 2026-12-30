# Print all nodes of a perfect binary tree in a specific order

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân hoàn hảo (perfect binary tree) gồm $n = 2^h - 1$ nút được nhập theo thứ tự duyệt theo mức (level-order).
- **Đầu ra:** In các nút theo thứ tự xen kẽ trái - phải của từng mức (nút ngoài cùng bên trái, nút ngoài cùng bên phải, nút thứ hai bên trái, nút thứ hai bên phải, ...) theo cả 2 chiều: từ trên xuống dưới (Top-down) và từ dưới lên trên (Bottom-up).

## Mô tả giải thuật
Sử dụng hai hàng đợi song song `q1` (duyệt nửa trái từ trái sang phải) và `q2` (duyệt nửa phải đối xứng từ phải sang trái) để luôn ghép đúng từng cặp nút đối xứng nhau trên cùng một mức.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Cách in từ trên xuống dưới (`printTopDown`):**
   - In nút gốc `root->data`. Nếu `root->left == NULL` thì dừng.
   - Đẩy `root->left` vào `q1` và `root->right` vào `q2`.
   - Lặp khi `q1` chưa rỗng:
     - Lấy cặp nút đối xứng `x` từ `q1` và `y` từ `q2`, in `x->data` rồi `y->data`.
     - Nếu `x->left != NULL` thì đẩy con của `x` vào `q1` theo thứ tự trái trước phải sau (`x->left`, `x->right`), và đẩy con của `y` vào `q2` theo thứ tự đối xứng phải trước trái sau (`y->right`, `y->left`).
3. **Cách in từ dưới lên trên (`printBottomUp`):**
   - Duyệt theo từng mức tương tự `printTopDown` (dùng biến `cnt = r1 - f1` để tách rõ từng mức), nhưng lưu kết quả từng mức vào mảng hai chiều `levels[numLevels]` thay vì in ngay.
   - Sau khi duyệt xong, in các mức theo thứ tự ngược từ `numLevels - 1` về `0` (giữ nguyên thứ tự phần tử bên trong mỗi mức).
   - *Lưu ý:* Ở `q2` phải đẩy `y->right` trước rồi mới đến `y->left` để giữ đúng tính đối xứng ngoài-vào-trong với `x->left` và `x->right` ở `q1`.
4. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút được đưa vào và lấy ra khỏi hàng đợi đúng 1 lần).
- Không gian: $O(n)$ để lưu hàng đợi và các mức trong mảng `levels`.

## Test case
### Case 1:
#### Input:
```
15
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15
```
#### Output:
```
Top-down: 1 2 3 4 7 5 6 8 15 9 14 10 13 11 12 
Bottom-up: 8 15 9 14 10 13 11 12 4 7 5 6 2 3 1 
```
---
### Case 2:
#### Input:
```
7
1 2 3 4 5 6 7
```
#### Output:
```
Top-down: 1 2 3 4 7 5 6 
Bottom-up: 4 7 5 6 2 3 1 
```
---
### Case 3:
#### Input:
```
1
10
```
#### Output:
```
Top-down: 10 
Bottom-up: 10 
```
