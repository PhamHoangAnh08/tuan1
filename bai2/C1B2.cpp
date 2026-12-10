#include <iostream>
using namespace std;
int main() {
    // Input: 0.58; 8.6; 
    //output:  Tổng doanh thu của phòng sale The East - million
    //Process:
    //B1: Khai báo 3 biến
    double eastCoastShare, totalSales, millionTotal;
    //B2: Gán giá trị
    eastCoastShare = 0.58;
    totalSales = 8.6;
    //B3: tính tổng của 2 số
    millionTotal = eastCoastShare + totalSales;
    //B4: In ra kết quả
    cout << "Total: " << millionTotal;
    return 0;
}