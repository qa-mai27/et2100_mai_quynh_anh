# Spiral Order Traversal of Binary Tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Các nút của cây theo thứ tự duyệt xoắn ốc (Spiral / Zigzag Order — các mức xen kẽ chiều duyệt giữa trái-sang-phải và phải-sang-trái).

## Mô tả giải thuật
Sử dụng hai ngăn xếp `st1` và `st2` hoạt động luân phiên theo từng mức: khi lấy nút từ `st1` thì đẩy con phải trước con trái vào `st2` (để mức tiếp theo in từ trái sang phải); khi lấy nút từ `st2` thì đẩy con trái trước con phải vào `st1` (để mức tiếp theo in từ phải sang trái).

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Duyệt xoắn ốc (`spiralOrder`):**
   - Đẩy `root` vào `st1`.
   - Lặp khi `top1 >= 0 || top2 >= 0`:
     - Khi `top1 >= 0`: lấy `curr = st1[top1--]`, in `curr->data`, đẩy `curr->right` rồi `curr->left` vào `st2`.
     - Khi `top2 >= 0`: lấy `curr = st2[top2--]`, in `curr->data`, đẩy `curr->left` rồi `curr->right` vào `st1`.
   - *Lưu ý:* Thứ tự đẩy con vào hai ngăn xếp phải ngược nhau (`right` trước `left` khi đẩy sang `st2`; `left` trước `right` khi đẩy sang `st1`) để tạo ra hiệu ứng đảo chiều xen kẽ ở mỗi mức.
3. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút được đẩy và lấy khỏi ngăn xếp đúng 1 lần).
- Không gian: $O(n)$ cho hai ngăn xếp `st1` và `st2`.

## Test case
### Case 1:
#### Input:
```
7
15 10 20 8 12 16 25
```
#### Output:
```
Duyet xoan oc (Spiral Order): 15 10 20 25 16 12 8 
```
---
### Case 2:
#### Input:
```
11
1 2 3 4 -1 5 6 -1 -1 7 8
```
#### Output:
```
Duyet xoan oc (Spiral Order): 1 2 3 6 5 4 7 8 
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
