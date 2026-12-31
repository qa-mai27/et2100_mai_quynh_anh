# Reverse every group of k nodes in given linked list

## Mô tả bài toán
- **Đầu vào:** Một danh sách liên kết đơn gồm $n$ phần tử nguyên và số nguyên dương $k$ là kích thước mỗi nhóm.
- **Đầu ra:** Danh sách liên kết sau khi đảo ngược lần lượt từng nhóm $k$ nút liên tiếp (nếu nhóm cuối có ít hơn $k$ nút thì vẫn đảo ngược nhóm đó).

## Mô tả giải thuật
Đảo ngược $k$ nút đầu tiên bằng vòng lặp giống bài đảo ngược danh sách, sau đó gọi đệ quy để xử lý phần còn lại bắt đầu từ nút thứ $k + 1$ và nối kết quả vào `head->next` (lúc này `head` đã trở thành nút cuối của nhóm vừa đảo).

1. **Khởi tạo danh sách (`push`):**
   - Nhập mảng `a` gồm $n$ phần tử, dựng danh sách liên kết đơn và nhập kích thước nhóm `k`.
2. **Đảo ngược theo từng nhóm $k$ nút (`reverseInGroups`):**
   - Nếu `head == NULL || k <= 1` thì trả về `head`.
   - Khởi tạo `curr = head`, `prev = NULL`, `next = NULL`, `count = 0`.
   - Lặp khi `curr != NULL && count < k`:
     - Lưu `next = curr->next`, đảo chiều `curr->next = prev`, cập nhật `prev = curr`, `curr = next`, tăng `count++`.
   - Nếu sau vòng lặp `curr != NULL`, gọi đệ quy xử lý phần còn lại và nối vào đuôi nhóm hiện tại: `head->next = reverseInGroups(curr, k);`.
   - Trả về `prev` (nút đầu mới của nhóm vừa đảo).
   - *Lưu ý:* Sau khi đảo nhóm đầu tiên, nút `head` ban đầu chính là nút cuối của nhóm, vì vậy phần còn lại của danh sách phải được nối vào `head->next`.
3. **In kết quả và giải phóng:** In danh sách trước và sau khi đảo nhóm, sau đó giải phóng bộ nhớ.

**Độ phức tạp thuật toán:**
- Thời gian: $O(n)$ với $n$ là số phần tử của danh sách (mỗi nút được đảo đúng 1 lần).
- Không gian: $O(n / k)$ cho ngăn xếp lời gọi đệ quy.

## Test case
### Case 1:
#### Input:
```
8
1 2 3 4 5 6 7 8
3
```
#### Output:
```
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 7 -> 8 -> NULL
Danh sach sau khi dao nguoc theo nhom 3 node: 3 -> 2 -> 1 -> 6 -> 5 -> 4 -> 8 -> 7 -> NULL
```
---
### Case 2:
#### Input:
```
5
1 2 3 4 5
2
```
#### Output:
```
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
Danh sach sau khi dao nguoc theo nhom 2 node: 2 -> 1 -> 4 -> 3 -> 5 -> NULL
```
---
### Case 3:
#### Input:
```
4
1 2 3 4
1
```
#### Output:
```
Danh sach ban dau: 1 -> 2 -> 3 -> 4 -> NULL
Danh sach sau khi dao nguoc theo nhom 1 node: 1 -> 2 -> 3 -> 4 -> NULL
```
