---
tags: [cpp, brocode]
source: "BroCode - struct"
date: 2026-11-20
---

# Cấu trúc (`struct`)

#cpp/struct #cpp/co-ban #brocode

> [!note] Khái niệm
> `struct` là một **cấu trúc gom nhiều biến liên quan lại dưới một cái tên**. Các biến bên trong có thể thuộc nhiều kiểu dữ liệu khác nhau (`string`, `int`, `double`, `bool`...) và được gọi là <span style="color:#61afef">members (thành viên)</span>. Thay vì tạo 3 biến rời rạc cho mỗi sinh viên, ta gói chúng thành một "cục" `student` duy nhất.

## Cú pháp & Ví dụ

```cpp
#include <bits/stdc++.h>

struct student {
  std::string name;
  double gpa;
  bool enrolled;
};                          // ! bắt buộc có dấu ; sau }

int main() {
  // struct = a structure that groups related variables under one name
  //          struct can contain many different data types (string, int, double, bool, etc.)
  //          variables in a struct are known as "members"
  //          members can be accessed with . "Class Member Access Operator"

  student student1;
  student1.name = "Nguyen Ba Minh Tuan";
  student1.gpa = 5.0;
  student1.enrolled = true;

  student student2;
  student2.name = "Tran Van Claude";
  student2.gpa = 3.0;
  student2.enrolled = true;

  std::cout << student1.name << "\n";
  std::cout << student1.gpa << "\n";
  std::cout << student1.enrolled << "\n";

  return 0;
}
```

**Output:**

```
Nguyen Ba Minh Tuan
5
1
```

Giải thích từng phần:

- `struct student { ... };` là ==bản thiết kế (kiểu dữ liệu mới)==, chưa tạo ra biến nào cả. Nó chỉ nói "một `student` thì gồm `name`, `gpa`, `enrolled`".
- `student student1;` mới là lúc **tạo ra một biến thật** từ bản thiết kế đó. Mỗi biến (`student1`, `student2`) có bộ `name/gpa/enrolled` **riêng của nó**.
- Dấu `.` gọi là **Class Member Access Operator**: `student1.name` nghĩa là "lấy member `name` của `student1`".
- `std::cout << student1.gpa` in ra `5` chứ không phải `5.0` vì `cout` bỏ phần thập phân khi nó bằng 0. `enrolled` là `bool` nên `true` in ra `1`.

> [!tip] struct vs class
> Trong C++, `struct` gần như là `class`. Khác biệt chính: member của `struct` mặc định là <span style="color:#98c379">public</span>, còn của `class` mặc định là <span style="color:#e06c75">private</span>. Vì vậy `struct` hay dùng cho "cục dữ liệu" đơn giản (toạ độ, sinh viên, cạnh của đồ thị), rất tiện khi thi CP.

> [!warning] Cạm bẫy thường gặp
> 1. **Gõ nhầm tên biến khi copy-paste**: tạo `student2` nhưng vẫn gõ `student1.name = ...` ở các dòng dưới → `student1` bị ghi đè còn `student2` không có gì.
> 2. **Quên `;` sau dấu `}` của struct** → compiler báo lỗi cả trang.
> 3. **Không gán giá trị cho member**: `student student1;` xong in luôn thì member ra <span style="color:#e06c75">giá trị rác</span> (chưa khởi tạo), nhất là `int`, `double`, `bool`.

```cpp
// ❌ Sai: student2 chưa được gán gì, student1 bị ghi đè
student student2;
student1.name = "Tran Van Claude";

// ✅ Đúng
student student2;
student2.name = "Tran Van Claude";
```

> [!example] Khởi tạo nhanh một dòng
> Thay vì gán từng member, có thể khởi tạo cùng lúc (theo đúng thứ tự khai báo trong struct):
> ```cpp
> student student3 = {"Le Van C++", 4.0, true};
> ```

## Liên kết với kiến thức trước

- Địa chỉ của một struct cũng lấy bằng `&` giống biến thường, xem [[CPP - Địa chỉ bộ nhớ (Memory Address)]]
- Khi có **con trỏ tới struct**, dùng `->` thay cho `.`, xem [[CPP - Con trỏ (Pointers)]]
- Truyền struct vào hàm nên dùng tham chiếu để khỏi copy cả cục, xem [[CPP - Truyền tham chiếu (Pass by Reference)]] và [[CPP - Tham số hằng (const parameter)]]

## Tóm tắt nhanh

| Điều cần nhớ | Giải thích |
|---|---|
| `struct` là gì | Gom nhiều biến (kiểu khác nhau) thành một kiểu dữ liệu mới |
| Member | Các biến bên trong struct (`name`, `gpa`, `enrolled`) |
| Toán tử `.` | Truy cập member: `student1.name` |
| `student student1;` | Tạo biến thật từ bản thiết kế struct |
| Dấu `;` sau `}` | Bắt buộc, quên là lỗi |
| `struct` vs `class` | `struct` mặc định public, `class` mặc định private |
| Member chưa gán | Chứa giá trị rác, nhớ gán trước khi dùng |

> [!question] Tự luyện
> 1. Thêm dòng in `student2.name`, `student2.gpa`, `student2.enrolled` để kiểm tra `student2` đã có dữ liệu đúng chưa.
> 2. Thêm member `int age;` vào struct, gán cho cả 2 sinh viên rồi in ra sinh viên nào lớn tuổi hơn.
