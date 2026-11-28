#include <bits/stdc++.h>
int main() {
  
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int luot = 0, soNguoiXuong = 0, soNguoiLen = 0, cur = 0, maxCur =0;
  std::cin >> luot;
  
  for (int i = 0; i < luot; i++) {
    std::cin >> soNguoiXuong >> soNguoiLen;
    cur = cur + soNguoiLen - soNguoiXuong;
    maxCur = std::max(maxCur, cur);
  }
  std::cout << maxCur;
}
