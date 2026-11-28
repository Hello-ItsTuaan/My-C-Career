---
tags: [cpp, brocode]
source: "BroCode - Function Templates"
date: 2026-11-15
---

# Hàm mẫu (`function template`)

#cpp/function-template #cpp/ham #brocode

> [!note] Khái niệm
> **Function template** là một ==bản thiết kế của hàm==: thay vì viết nhiều hàm overload giống hệt nhau chỉ khác kiểu dữ liệu (`int`, `double`, ...), ta viết **một** template, rồi compiler tự sinh ra hàm thật cho từng kiểu khi ta gọi. Xem thêm [[CPP - Hàm & Overloading]].

## Cú pháp & Ví dụ

```cpp
#include <bits/stdc++.h>

template <typename T, typename U>
auto max(T x, U y) {
  return (x > y) ? x : y;
}

int main() {
  std::cout << max(1.1, 2.1) << "\n";   // 2.1
  return 0;
}
```

Bản cũ (không dùng template) chỉ chạy đúng với `int`:

```cpp
int max(int x, int y) {
  return (x > y) ? x : y;
}
// max(1.1, 2.1) -> 1.1 và 2.1 bị cắt thành 1 và 2 -> trả về 2  (SAI!)
```

### `template <typename T, typename U>` nghĩa là gì?

| Phần | Ý nghĩa |
|---|---|
| `template` | Báo cho compiler: "bên dưới là một **bản thiết kế**, chưa phải hàm thật" |
| `<...>` | Danh sách **tham số kiểu** (type parameters) của template |
| `typename` | Nghĩa là "cái tên theo sau là một **kiểu dữ liệu**" (viết `class` cũng được, tác dụng y hệt) |
| `T`, `U` | Tên **placeholder** cho kiểu, đặt tên gì cũng được (`T`, `U`, `A`, `B`...). Compiler sẽ thay bằng kiểu thật khi gọi hàm |
| `auto` (kiểu trả về) | Để compiler tự suy ra kiểu trả về từ câu lệnh `return` (cần C++14 trở lên) |

Khi gọi `max(1.1, 2.1)`, compiler thấy cả hai đều là `double` nên suy ra <span style="color:#61afef">T = double, U = double</span>, rồi **sinh ra** một hàm thật tương đương:

```cpp
double max(double x, double y) { return (x > y) ? x : y; }
```

Quá trình này gọi là **instantiation** (khởi tạo template), diễn ra lúc compile, không tốn gì lúc chạy.

> [!example] Hai kiểu khác nhau
> `max(1, 2.5)` thì <span style="color:#61afef">T = int, U = double</span>. Biểu thức `(x > y) ? x : y` có hai nhánh khác kiểu nên C++ đưa về **kiểu chung** là `double`, và `auto` nhận đúng kiểu đó.
> Vì vậy `max(3, 2.5)` trả về `3` nhưng thực chất là `double 3.0`.

> [!tip] Vì sao dùng hai tham số `T` và `U`?
> Nếu chỉ viết `template <typename T> T max(T x, T y)` thì `max(1, 2.5)` ==báo lỗi==, vì `T` không thể vừa là `int` vừa là `double`. Dùng `T` và `U` cho phép hai đối số **khác kiểu**. Nếu chắc chắn luôn cùng kiểu thì bản một tham số `T` gọn hơn.

> [!warning] Cạm bẫy thường gặp
> - <span style="color:#e06c75">Tên `max` dễ đụng độ</span> với `std::max` nếu có `using namespace std;`. Khi tự viết template, hãy đặt tên khác (ví dụ `myMax`) để tránh mơ hồ.
> - So sánh `int` với `unsigned` hoặc kiểu không so sánh được bằng `>` (ví dụ `std::string` với `int`) sẽ gây lỗi hoặc kết quả bất ngờ.
> - Lỗi template thường rất dài và khó đọc. Hãy đọc **dòng đầu tiên** của thông báo lỗi trước.

## Tóm tắt nhanh

| Điều cần nhớ | Giải thích |
|---|---|
| Template = bản thiết kế | Compiler sinh hàm thật cho từng bộ kiểu được dùng |
| `typename T` | Khai báo `T` là placeholder cho một kiểu |
| Nhiều tham số kiểu | `<typename T, typename U>` cho phép đối số khác kiểu |
| `auto` trả về | Compiler tự suy ra kiểu trả về (C++14+) |
| Chi phí | Xảy ra lúc compile, không chậm lúc chạy |

> [!question] Tự luyện
> 1. Viết `template <typename T> T myMax(T x, T y)` rồi thử gọi `myMax(1, 2.5)`. Đọc lỗi compiler báo, rồi sửa bằng cách thêm tham số kiểu `U`.
> 2. Viết template `swapValues(T &a, T &b)` hoán đổi hai biến (gợi ý: kết hợp với [[CPP - Truyền tham chiếu (Pass by Reference)]]) và thử với `int`, `double`, `std::string`.
