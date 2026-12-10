#include <iostream>
using namespace std;
int main() {
    //Input: 750; 35.00; 0.02;
    //Output: Tiền cổ phiếu, tiền hoa hồng, tổng thanh toán
    //Process:
    //B1: Khai báo 5 biến
    double shares, stockPrice, commissionRate, stockCost, commission, totalPaid;
    //B2: Gắn giá trị
    shares = 750;
    stockPrice = 35.00;
    commissionRate = 0.02;
    //B3: Tinh toan cac khoan tien
    stockCost = shares * stockPrice;
    commission = stockCost * commissionRate;
    totalPaid = stockCost + commission;
    //B4: In kết quả
    cout << "Tiền cổ phiếu: " << stockCost << endl;
    cout << "Tiền hoa hồng: " << commission << endl;
    cout << "Tổng thanh toán: " << totalPaid;
    return 0;
}