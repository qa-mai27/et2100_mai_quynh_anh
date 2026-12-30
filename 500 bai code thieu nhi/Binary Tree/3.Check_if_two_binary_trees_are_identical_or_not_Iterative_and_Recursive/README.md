# Check if two binary trees are identical or not – Iterative and Recursive

## Mô tả bài toán
- **Đầu vào:** Hai cây nhị phân được nhập theo thứ tự duyệt theo mức (level-order), mỗi cây gồm số lượng phần tử $n_1, n_2$ và dãy giá trị tương ứng (giá trị `-1` đại diện cho nút rỗng `NULL`).
- **Đầu ra:** Kết luận hai cây có giống nhau hoàn toàn hay không (cùng cấu trúc và cùng giá trị tại mọi nút tương ứng) bằng cả 2 cách: đệ quy (Recursive) và vòng lặp (Iterative).

## Mô tả giải thuật
Hai cây nhị phân giống nhau khi và chỉ khi nút gốc của chúng có cùng giá trị, cây con trái của hai cây giống nhau và cây con phải của hai cây cũng giống nhau.

1. **Khởi tạo cây (`taoCay`):**
   - Dùng mảng hàng đợi `q` để dựng lần lượt `root1` và `root2` từ hai mảng đầu vào `a1`, `a2`.
2. **Cách 1 – Đệ quy (`isIdenticalRecursive`):**
   - Nếu cả `x` và `y` đều là `NULL` thì trả về `1` (giống nhau).
   - Nếu chỉ một trong hai nút là `NULL` hoặc `x->data != y->data` thì trả về `0` (không giống nhau).
   - Trả về kết quả của phép hội đệ quy trên nhánh trái và nhánh phải: `isIdenticalRecursive(x->left, y->left) && isIdenticalRecursive(x->right, y->right)`.
3. **Cách 2 – Vòng lặp (`isIdenticalIterative`):**
   - Xử lý nhanh hai trường hợp biên: cả hai cùng `NULL` trả về `1`, chỉ một cây `NULL` trả về `0`.
   - Dùng hai ngăn xếp mảng `st1`, `st2` chạy song song, ban đầu đẩy `x` vào `st1` và `y` vào `st2`.
   - Lặp khi ngăn xếp chưa rỗng (`top >= 0`):
     - Lấy cặp nút `n1`, `n2` ở đỉnh hai ngăn xếp; nếu `n1->data != n2->data` thì trả về `0`.
     - Kiểm tra nhánh trái: nếu cả hai cùng có con trái thì đẩy vào `st1`, `st2`; nếu chỉ một bên có thì trả về `0`.
     - Kiểm tra nhánh phải: nếu cả hai cùng có con phải thì đẩy vào `st1`, `st2`; nếu chỉ một bên có thì trả về `0`.
   - Nếu duyệt hết ngăn xếp mà không phát hiện sai khác thì trả về `1`.
   - *Lưu ý:* Phải kiểm tra trường hợp một bên có con còn bên kia là `NULL` để không bỏ sót sai khác về cấu trúc cây.
4. **Giải phóng bộ nhớ:** Giải phóng toàn bộ các nút của `root1` và `root2` sau khi kiểm tra xong.

**Độ phức tạp thuật toán:**
- Thời gian: $O(\min(n_1, n_2))$ vì dừng ngay khi gặp nút khác nhau đầu tiên (trường hợp xấu nhất hai cây giống nhau là $O(n)$).
- Không gian: $O(\min(h_1, h_2))$ cho ngăn xếp đệ quy hoặc ngăn xếp mảng (trường hợp xấu nhất là $O(n)$ khi cây lệch).

## Test case
### Case 1:
#### Input:
```
7
15 10 20 8 12 16 25
7
15 10 20 8 12 16 25
```
#### Output:
```
Kiem tra (De quy): Hai cay giong nhau
Kiem tra (Vong lap): Hai cay giong nhau
```
---
### Case 2:
#### Input:
```
7
15 10 20 8 12 16 25
7
15 10 20 8 12 16 30
```
#### Output:
```
Kiem tra (De quy): Hai cay khong giong nhau
Kiem tra (Vong lap): Hai cay khong giong nhau
```
---
### Case 3:
#### Input:
```
0
0
```
#### Output:
```
Kiem tra (De quy): Hai cay giong nhau
Kiem tra (Vong lap): Hai cay giong nhau
```
