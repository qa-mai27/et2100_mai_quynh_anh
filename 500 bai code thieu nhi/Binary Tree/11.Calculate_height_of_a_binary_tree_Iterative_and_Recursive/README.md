# Calculate height of a binary tree – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Chiều cao của cây nhị phân (số nút tối đa trên một đường đi từ gốc tới nút lá; cây rỗng có chiều cao `0`) tính bằng cả 2 cách: đệ quy (Recursive) và vòng lặp (Iterative).

## Mô tả giải thuật
Chiều cao của một cây bằng `1` cộng với chiều cao lớn hơn giữa cây con trái và cây con phải (đệ quy), hoặc tương đương với tổng số mức của cây khi duyệt theo chiều rộng (BFS).

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Cách 1 – Đệ quy (`heightRecursive`):**
   - Nếu `root == NULL` thì trả về `0`.
   - Tính đệ quy `lh = heightRecursive(root->left)` và `rh = heightRecursive(root->right)`.
   - Trả về `max(lh, rh) + 1`.
3. **Cách 2 – Vòng lặp (`heightIterative`):**
   - Nếu `root == NULL` thì trả về `0`.
   - Dùng hàng đợi mảng `q` duyệt từng mức: tại mỗi vòng lặp, lưu số nút ở mức hiện tại `sz = rear - front`, lấy hết `sz` nút ra và đẩy các con khác `NULL` của chúng vào hàng đợi, sau đó tăng `height++`.
   - *Lưu ý:* Biến `sz = rear - front` phải được tính trước vòng `for` của mỗi mức để tách chính xác ranh giới giữa các mức trong hàng đợi.
4. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây.
- Không gian: $O(h)$ cho ngăn xếp đệ quy (hoặc $O(n)$ cho hàng đợi BFS ở mức rộng nhất).

## Test case
### Case 1:
#### Input:
```
11
1 2 3 4 -1 5 6 -1 -1 7 8
```
#### Output:
```
Chieu cao cua cay (De quy): 4
Chieu cao cua cay (Vong lap): 4
```
---
### Case 2:
#### Input:
```
1
10
```
#### Output:
```
Chieu cao cua cay (De quy): 1
Chieu cao cua cay (Vong lap): 1
```
---
### Case 3:
#### Input:
```
0
```
#### Output:
```
Chieu cao cua cay (De quy): 0
Chieu cao cua cay (Vong lap): 0
```
