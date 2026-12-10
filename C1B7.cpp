#include <iostream>
using namespace std;
int main() {
    // Input: 1.5; 5; 7; 10
    //output: Số mm mực nước biển tăng lên sau 5, 7 và 10 năm
    //Process:
    //B1: Khai báo 3 biến
    double tang, nam5, nam7, nam10;
    //B2: Gán giá trị
    tang = 1.5;
    nam5 = 5;
    nam7 = 7;
    nam10 = 10;
    //B2: Tính toán
    double ketqua5 = tang * nam5;
    double ketqua7 = tang * nam7;
    double ketqua10 = tang * nam10;
    //B3: In kết quả
    cout << "Số mm mực nước biển tăng lên sau 5 năm: " << ketqua5 << endl;
    cout << "Số mm mực nước biển tăng lên sau 7 năm: " << ketqua7 << endl;
    cout << "Số mm mực nước biển tăng lên sau 10 năm: " << ketqua10;
}