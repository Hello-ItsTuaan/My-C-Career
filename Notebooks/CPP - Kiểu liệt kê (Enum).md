---
tags: [cpp, brocode]
source: "BroCode - Enums"
date: 2026-11-22
---

# Kiểu liệt kê (`enum`)

#cpp/enum #cpp/co-ban #brocode

> [!note] Khái niệm
> `enum` là một **kiểu dữ liệu do mình tự định nghĩa**, gồm các **hằng số nguyên được đặt tên**. Thay vì nhớ "0 là Chủ nhật, 1 là Thứ hai...", mình đặt tên `Sunday`, `Monday`... cho dễ đọc. ==Rất hợp khi có một tập hữu hạn các lựa chọn== (ngày trong tuần, trạng thái, hướng đi, mức độ...).

## Cú pháp & Ví dụ

```cpp
#include <bits/stdc++.h>
enum Day {Sunday = 0, Monday = 1, Tuesday = 3, Wednesday = 4, Thursday = 5, Friday = 6, Saturday = 2};
int main() {

  Day today = Sunday;

  switch(today) {
    case Sunday:
      std::cout << "It is Sunday!\n";
  }

  return 0;
}
```

Giải thích từng phần:

- `enum Day {...}` — tạo kiểu mới tên `Day`. Mỗi tên bên trong (`Sunday`, `Monday`...) là một <span style="color:#61afef">hằng số nguyên</span> gắn với một giá trị.
- `Sunday = 0, Monday = 1, ...` — mình **tự gán giá trị** cho từng tên. Ở đây BroCode cố tình gán lung tung (`Saturday = 2`, `Tuesday = 3`) để cho thấy ==giá trị không bắt buộc phải theo thứ tự==.
- `Day today = Sunday;` — khai báo biến kiểu `Day`, giá trị ban đầu là `Sunday` (tức số `0`).
- `switch(today)` — enum và `switch` là cặp đôi hoàn hảo, vì `case` so sánh với từng hằng số có tên thay vì "số ma thuật" (magic number).

> [!tip] Nếu không gán giá trị thì sao?
> Mặc định enum **bắt đầu từ 0** và mỗi tên sau **tăng thêm 1** so với tên trước.
> ```cpp
> enum Color {Red, Green, Blue};      // Red=0, Green=1, Blue=2
> enum Level {Low = 5, Mid, High};    // Low=5, Mid=6, High=7
> ```
> Tên nào được gán giá trị thì các tên **sau nó** (chưa gán) đếm tiếp từ giá trị đó.

> [!example] Vì sao dùng enum thay vì số?
> ```cpp
> // Khó đọc: số 3 là gì?
> if (today == 3) { ... }
>
> // Dễ đọc, nhìn là hiểu
> if (today == Tuesday) { ... }
> ```

> [!warning] Cạm bẫy thường gặp
> - Trong `switch` ở code gốc chỉ có **một** `case` nên chạy ổn, nhưng nếu thêm nhiều `case` thì ==nhớ `break;`== sau mỗi case, nếu không nó sẽ chạy tràn xuống case tiếp theo (fall-through).
> - Nên thêm `default:` để bắt các giá trị còn lại.
> - Enum thường (kiểu cũ) ==tên của nó "rò" ra ngoài scope==: đã có `Sunday` rồi thì không thể đặt biến khác tên `Sunday` trong cùng scope. C++11 có `enum class` để tránh chuyện này (dùng `Day::Sunday`), sẽ học sau.
> - <span style="color:#e06c75">Không thể gán thẳng số cho biến enum</span>: `Day today = 0;` là lỗi trong C++. Phải dùng tên hoặc ép kiểu `static_cast<Day>(0)`.

## Tóm tắt nhanh

| Điều cần nhớ | Giải thích |
|---|---|
| `enum` là gì | Kiểu dữ liệu tự định nghĩa, gồm các hằng số nguyên có tên |
| Giá trị mặc định | Bắt đầu từ `0`, mỗi tên sau tăng thêm `1` |
| Gán giá trị riêng | `Tên = số`, không cần theo thứ tự |
| Dùng khi nào | Có một tập lựa chọn hữu hạn, cố định |
| Đi cùng | `switch` / `case` cho code gọn, dễ đọc |
| Hay quên | `break;` và `default:` trong `switch` |

Liên quan: [[CPP - Câu lệnh switch]] · [[CPP - Biến (Variables)]] · [[CPP - Kiểu dữ liệu cơ bản (Data Types)]]

> [!question] Tự luyện
> 1. Tạo `enum Direction {Up, Down, Left, Right};`, rồi dùng `switch` in ra "Go up!", "Go down!"... cho từng hướng (nhớ `break;` và `default:`).
> 2. In thử `std::cout << Tuesday;` và `std::cout << Saturday;` xem ra số mấy, rồi đổi thứ tự giá trị trong enum và đoán trước kết quả.
