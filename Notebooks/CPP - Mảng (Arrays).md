---
tags: [cpp, brocode]
source: "BroCode - Arrays"
date: 2026-11-15
---

# Mảng (`array`)

#cpp/array #cpp/co-ban #brocode

> [!note] Khái niệm
> **Array** là một cấu trúc dữ liệu chứa ==nhiều giá trị cùng kiểu== dưới một cái tên. Mỗi giá trị được truy cập bằng một **chỉ số (index)**. BroCode ví von: giống như một biến nhưng chứa được nhiều giá trị. Xem thêm [[CPP - Biến (Variables)]].

## Cú pháp & Ví dụ

```cpp
#include <iostream>
#include <string>

int main() {
    // Khai báo kèm giá trị: compiler tự đếm số phần tử
    std::string car[] = {"Corvette", "Camry", "Honda"};

    std::cout << car[0] << "\n";   // Corvette
    std::cout << car[1] << "\n";   // Camry
    std::cout << car[2] << "\n";   // Honda

    // Đổi giá trị một phần tử
    car[0] = "Skibidi";
    std::cout << car[0] << "\n";   // Skibidi

    // Khai báo trước kích thước, gán giá trị sau
    std::string bike[1];
    bike[0] = "Yamaha";

    // Mảng số thực
    double price[] = {5.00, 7.50, 9.99, 15.00};
    std::cout << price[0];         // 5
}
```

Các điểm mấu chốt:

- `std::string car[] = {...}` → bỏ trống `[]` thì compiler tự đếm theo số giá trị trong `{}`.
- `std::string bike[1]` → khai báo trước <span style="color:#61afef">số phần tử là 1</span>, rồi gán từng ô bằng `bike[0] = ...`.
- Chỉ số bắt đầu từ ==0==, không phải 1. Mảng có 3 phần tử thì chỉ số hợp lệ là `0`, `1`, `2`.
- `car[0] = "..."` ghi đè giá trị cũ ở vị trí đó.

> [!example] Vì sao `price[0]` in ra `5` chứ không phải `5.00`?
> `std::cout` mặc định không in các số `0` thừa ở cuối của số thực, nên `5.00` hiện thành `5`, còn `7.50` sẽ hiện thành `7.5`. Muốn in đúng 2 chữ số thập phân thì dùng `std::fixed` và `std::setprecision(2)` (cần `#include <iomanip>`).

> [!tip] Mẹo
> Mỗi phần tử của mảng là một biến bình thường, nên dùng được mọi phép toán như với biến cùng kiểu, ví dụ `price[1] + price[2]`. Khi cần duyệt cả mảng, hãy dùng vòng `for` với chỉ số `i`, xem [[CPP - Mảng string và vòng lặp nhập liệu]].

> [!warning] Cạm bẫy thường gặp
> - <span style="color:#e06c75">Truy cập ngoài phạm vi</span> như `car[3]` khi mảng chỉ có 3 phần tử: C++ **không báo lỗi**, chương trình có thể in ra giá trị rác hoặc crash (undefined behavior).
> - Quên rằng chỉ số bắt đầu từ `0` nên nhầm phần tử cuối là `car[3]` thay vì `car[2]`.
> - Một mảng chỉ chứa **một kiểu** dữ liệu, không trộn `std::string` với `double` được.
> - Nhớ `#include <string>` khi dùng `std::string`; nhiều compiler vẫn chạy khi chỉ có `<iostream>` nhưng không đảm bảo.

## Tóm tắt nhanh

| Điều cần nhớ | Giải thích |
|---|---|
| Mảng là gì | Nhiều giá trị cùng kiểu dưới một tên |
| Truy cập | `tên[chỉ_số]`, chỉ số bắt đầu từ `0` |
| Khai báo có giá trị | `double price[] = {5.00, 7.50};` |
| Khai báo theo kích thước | `std::string bike[3];` rồi gán từng ô |
| Đổi giá trị | `car[0] = "Skibidi";` |
| Vượt phạm vi | Không báo lỗi, gây undefined behavior |

> [!question] Tự luyện
> 1. Tạo mảng `int scores[] = {80, 65, 92, 70}` rồi in ra phần tử đầu và phần tử cuối, sau đó tính tổng 4 phần tử bằng cách cộng thủ công.
> 2. In `price[0]`, `price[1]`, `price[2]` với đúng 2 chữ số thập phân bằng `std::fixed` và `std::setprecision(2)`.
> 3. Thử cố ý in `car[5]` để xem chuyện gì xảy ra, rồi tự giải thích vì sao đó là điều nên tránh.
