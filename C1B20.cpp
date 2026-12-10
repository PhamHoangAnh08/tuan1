#include <iostream>
using namespace std;

int main() {
    // Input: 340; 6; 100; 2
    // Output: Số lượng gallon son cần thiết để sơn 2 lớp cho hàng rào
    // Process:
    // B1: Khai baos 4 biến
    double doPhuMoiGallon, chieuCao, chieuDai, soLopSon, tongDienTich, soGallonCan;
    // B2: Gán giá trị
    doPhuMoiGallon = 340.0;
    chieuCao = 6.0;         
    chieuDai = 100.0;      
    soLopSon = 2;          
    // B3: ính toán diện tích cần sơn và số gallon sơn
    tongDienTich = chieuCao * chieuDai * soLopSon;
    soGallonCan = tongDienTich / doPhuMoiGallon;
    // B4: In kết quả ra màn hình
    cout << "ổng diện tích cần sơn: " << tongDienTich << endl;
    cout << "Số gallon sơn cần thiết: " << soGallonCan;
    return 0;
}