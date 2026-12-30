# Print bottom view of a binary tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Hình chiếu từ dưới lên (bottom view) của cây nhị phân theo thứ tự từ trái sang phải, với giả định nhánh con trái và nhánh con phải đều tạo góc $45^\circ$ với nút cha.

## Mô tả giải thuật
Gán cho mỗi nút một khoảng cách ngang `hd` (horizontal distance) tính từ nút gốc (`hd = 0`; con trái có `hd - 1`, con phải có `hd + 1`), sau đó duyệt cây theo chiều rộng (BFS) để nút ở mức sâu hơn (hoặc bên phải hơn nếu cùng mức) ghi đè lên các nút phía trên cùng cột `hd`.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Duyệt BFS kèm khoảng cách ngang (`printBottomView`):**
   - Dùng mảng `val[1005]` và `has[1005]` kèm độ lệch `offset = 500` để ánh xạ chỉ số `hd` (có thể âm) thành chỉ số mảng không âm.
   - Dùng hai mảng hàng đợi song song `q` (lưu nút) và `qHd` (lưu `hd` tương ứng), khởi tạo với `(root, 0)` và `minHd = maxHd = 0`.
   - Lặp khi hàng đợi chưa rỗng (`front < rear`):
     - Lấy nút `curr` và `hd` hiện tại, cập nhật `val[hd + offset] = curr->data`, `has[hd + offset] = 1` và cập nhật biên `minHd`, `maxHd`.
     - Nếu có con trái thì đẩy `(curr->left, hd - 1)` vào hàng đợi.
     - Nếu có con phải thì đẩy `(curr->right, hd + 1)` vào hàng đợi.
3. **In kết quả:**
   - Duyệt `hd` từ `minHd` đến `maxHd`, nếu `has[hd + offset]` khác `0` thì in `val[hd + offset]`.
   - *Lưu ý:* Do duyệt theo từng mức từ trên xuống và từ trái sang phải, mỗi lần ghi đè `val[hd + offset]` đảm bảo giá trị cuối cùng được giữ lại luôn là nút thấp nhất (và phải nhất nếu cùng độ sâu) tại cột `hd` đó.
4. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút được duyệt đúng 1 lần trong BFS).
- Không gian: $O(n)$ cho hàng đợi và mảng lưu giá trị theo khoảng cách ngang.

## Test case
### Case 1:
#### Input:
```
11
1 2 3 -1 4 5 6 -1 -1 7 8
```
#### Output:
```
Bottom view cua cay: 7 5 8 6 
```
---
### Case 2:
#### Input:
```
11
20 8 22 5 3 -1 25 -1 -1 10 14
```
#### Output:
```
Bottom view cua cay: 5 10 3 14 25 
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
