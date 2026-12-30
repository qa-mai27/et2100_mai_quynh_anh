# Print cousins of a given node in a binary tree

## Mô tả bài toán
- **Đầu vào:** Một cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order) gồm $n$ phần tử (giá trị `-1` đại diện cho nút rỗng `NULL`) và một giá trị nguyên `target` là nút cần tìm họ hàng.
- **Đầu ra:** Tất cả các nút họ hàng (cousins) của `target` — là những nút nằm ở cùng mức với `target` nhưng có nút cha khác với nút cha của `target`. Nếu không có thì thông báo không có nút họ hàng.

## Mô tả giải thuật
Duyệt cây theo từng mức (BFS) bằng hàng đợi `q`. Khi ở mức ngay phía trên `target`, nếu gặp nút cha của `target` thì bật cờ `found = 1` và bỏ qua không đẩy các con của nút cha đó vào hàng đợi; các nút còn lại trong hàng đợi sau khi kết thúc mức đó chính là toàn bộ nút họ hàng của `target`.

1. **Khởi tạo cây (`taoCay`):**
   - Dựng cây nhị phân từ mảng đầu vào `a` theo thứ tự duyệt theo mức bằng hàng đợi mảng `q`.
2. **Tìm và in nút họ hàng (`printCousins`):**
   - Nếu `root == NULL` hoặc `root->data == target` thì in thông báo không có nút họ hàng rồi dừng.
   - Đẩy `root` vào hàng đợi `q`, khởi tạo `found = 0`.
   - Lặp khi `front < rear && !found`:
     - Lưu số nút ở mức hiện tại `sz = rear - front` và duyệt đúng `sz` nút.
     - Với mỗi nút `curr`:
       - Nếu con trái hoặc con phải của `curr` có giá trị bằng `target` thì bật `found = 1` và không đẩy cả hai con của `curr` vào hàng đợi (loại bỏ `target` và anh/chị/em ruột của nó).
       - Ngược lại, đẩy các con khác `NULL` của `curr` vào hàng đợi `q`.
   - Sau vòng lặp, nếu `found == 1` và hàng đợi vẫn còn phần tử (`front < rear`) thì in tất cả các phần tử đang nằm trong hàng đợi; ngược lại thông báo không có nút họ hàng.
   - *Lưu ý:* Điều kiện dừng `!found` chỉ kiểm tra sau khi xử lý xong toàn bộ `sz` nút của mức hiện tại, đảm bảo các con của những nút cha khác cùng mức vẫn được đẩy đầy đủ vào hàng đợi.
3. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút đã cấp phát sau khi in kết quả.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số nút của cây (mỗi nút được thăm tối đa 1 lần).
- Không gian: $O(n)$ cho hàng đợi BFS.

## Test case
### Case 1:
#### Input:
```
7
1 2 3 4 5 6 7
5
```
#### Output:
```
Cac node ho hang cua 5 la: 6 7 
```
---
### Case 2:
#### Input:
```
7
1 2 3 4 5 6 7
2
```
#### Output:
```
Khong co node ho hang
```
---
### Case 3:
#### Input:
```
7
1 2 3 4 5 6 7
99
```
#### Output:
```
Khong co node ho hang
```
