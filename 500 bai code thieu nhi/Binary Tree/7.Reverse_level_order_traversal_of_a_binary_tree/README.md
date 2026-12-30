# Reverse level order traversal of a binary tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử, trong đó giá trị `-1` đại diện cho nút rỗng (`NULL`).
- **Đầu ra:** Các nút của cây theo thứ tự duyệt mức ngược (mức cuối cùng in trước, lên dần tới nút gốc; trong cùng một mức vẫn in từ trái sang phải).

## Mô tả giải thuật
Kết hợp một hàng đợi `q` (duyệt BFS từ trên xuống dưới, nhưng ưu tiên đẩy con phải trước con trái) với một ngăn xếp `st` để đảo ngược toàn bộ thứ tự duyệt, nhờ đó các mức được in từ dưới lên trên còn các nút trong cùng một mức vẫn giữ đúng thứ tự từ trái sang phải.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Duyệt mức ngược (`reverseLevelOrder`):**
   - Đẩy nút gốc `root` vào hàng đợi `q`.
   - Lặp khi hàng đợi chưa rỗng (`front < rear`):
     - Lấy nút `curr` ở đầu hàng đợi và đẩy `curr->data` vào ngăn xếp `st`.
     - Nếu có con phải (`curr->right != NULL`) thì đẩy con phải vào `q` trước.
     - Nếu có con trái (`curr->left != NULL`) thì đẩy con trái vào `q` sau.
   - Sau khi duyệt xong, lấy lần lượt từng phần tử từ đỉnh ngăn xếp `st` ra và in.
   - *Lưu ý:* Bắt buộc phải đẩy `curr->right` vào hàng đợi trước `curr->left`, vì khi đảo ngược qua ngăn xếp `st`, nút vào sau (bên trái) sẽ được lấy ra trước nút vào trước (bên phải).
3. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút qua hàng đợi và ngăn xếp đúng 1 lần).
- Không gian: $O(n)$ cho hàng đợi `q` và ngăn xếp `st`.

## Test case
### Case 1:
#### Input:
```
7
15 10 20 8 12 16 25
```
#### Output:
```
Duyet muc nguoc (Reverse Level Order): 8 12 16 25 10 20 15 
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
Duyet muc nguoc (Reverse Level Order): 7 8 4 5 6 2 3 1 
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
