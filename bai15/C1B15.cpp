#include <iostream>
using namespace std;
int main() {
    // Input: Mẫu hình tam giác
    // Output: Hiển thị hình tam giác bằng dấu "*" ra màn hình
    // Process:
    //B1: Khai báo 4 biến
    string row1, row2, row3, row4;
    //B2: Gán giá trị
    row1 = "   *";
    row2 = "  ***";
    row3 = " *****";
    row4 = "*******";
    //B3: In kết quả
    cout << row1 << endl;
    cout << row2 << endl;
    cout << row3 << endl;
    cout << row4;
    return 0;
}