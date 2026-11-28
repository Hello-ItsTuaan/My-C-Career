#include <bits/stdc++.h>
#include <iomanip>
struct item {
  std::string name;
  long long price;
  double weight;
  int quantity;
};

void drawBoard(const item danhSach[], int soSanPham) ;
void inputItem(item &item, int index, long long &totalValue);
void printItem(item item, int index, long long &totalValue);

int main() {
  int quantityOfProduct;
  long long totalValue = 0;
  std::cout << "Please enter your number of products \n";
  std::cout << "> ";
  std::cin >> quantityOfProduct;
  item *items = new item[quantityOfProduct];

  for (int i = 0; i < quantityOfProduct; i++) {
    inputItem(items[i], i+1, totalValue);
  }

  std::system("clear");
  for (int i = 0; i < quantityOfProduct; i++) {
    printItem(items[i], i+1, totalValue);
  }
  
  std::cout << "The price of your total products (" << quantityOfProduct<< ") is " << totalValue << "\n";
  delete [] items;

  return 0;
}

void inputItem(item &item, int index, long long &totalValue) {
  std::cout << "================= SAN PHAM " << index << " ================= " << "\n";

  std::cout << "Ten\n> ";
  std::getline (std::cin >> std::ws, item.name);
  std::cout << "Gia\n> ";
  std::cin >> item.price;
  std::cout << "Can nang\n> ";
  std::cin >> item.weight;
  std::cout << "So luong\n> ";
  std::cin >> item.quantity;
  totalValue += item.price * item.quantity;
  std::cout << "Total Value of product '" << item.name << "'(" << index << ") is " << item.price * item.quantity << "\n";
}

void printItem(item item, int index, long long &totalValue) {
  std::cout << "================= SAN PHAM " << index << " ================= " << "\n";
  std::cout << "Ten: " << item.name << "\n";
  std::cout << "Gia: " << item.price << "\n";
  std::cout << "Can Nang: " << item.weight << "\n";
  std::cout << "So luong: " << item.quantity << '\n';
  std::cout << "Total Value of product '" << item.name << "'(" << index << ") is " << item.price * item.quantity << "\n";
}

void drawBoard(const item danhSach[], int soSanPham) {
    for (int i = 0; i < soSanPham; i++) {
        std::cout << danhSach[i] << " ";
    }
}
