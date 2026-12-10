#include <iostream>
using namespace std;
int main() {
    // Input: 50; 100;
    //output:  Tổng doanh thu của 2 số - total
    //Process:
    //B1: Khai báo 3 biến
    double number1, number2, total;
    //B2: Gán giá trị
    number1 = 50;
    number2 = 100;
    //B3: tính tổng của 2 số
    total = number1 + number2;
    //B4: In ra kết quả
    cout << "Total: " << total;
    return 0;
}