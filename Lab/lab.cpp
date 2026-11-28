#include <bits/stdc++.h>
void swap(double &a, double &b) {
    double temp = a;
    a = b;
    b = temp;
}
int main() {
    double temp;
    int n;
    std::cin >> n;
    std::vector<double> input = {};
    for (int i = 0; i < n; i++) {
        std::cin >> temp;
        input.push_back(temp);
    }

    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (input[i] > input[j]) {
                swap(input[i], input[j]);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        std::cout << input[i] << " ";
    }

    return 0;
}