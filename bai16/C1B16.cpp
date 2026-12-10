#include <iostream>
using namespace std;
int main() {
    //Input: Mẫu hình thoi
    //Output: Hiển thị hình thoi bằng dấu "*" ra màn hình
    //Process:
    //B1: Khai báo 7 biến
    string row1, row2, row3, row4, row5, row6, row7;
    //B2: Gán giá trị
    row1 = "   *";
    row2 = "  ***";
    row3 = " *****";
    row4 = "*******";
    row5 = " *****";
    row6 = "  ***";
    row7 = "   *";
    //B3: In kết quả
    cout << row1 << endl;
    cout << row2 << endl;
    cout << row3 << endl;
    cout << row4 << endl;
    cout << row5 << endl;
    cout << row6 << endl;
    cout << row7;
    return 0;
}