#include <iostream>
using namespace std;

int main() {
    // Input: 85; 88; 106; 0.02
    // Output: Nhiệt độ trung bình mỗi tháng 7 của NYC, Denver và Phoenix khi tăng 2%
    // Process:
    // B1: Khai báo 7 biến
    double nyc, denver, phoenix, tyLeTang, nycMoi, denverMoi, phoenixMoi;
    // B2: Gán giá trị
    nyc = 85.0;
    denver = 88.0;
    phoenix = 106.0;
    tyLeTang = 0.02;
    // B3: Tính toán nhiệt độ mới
    nycMoi = nyc + nyc * tyLeTang;
    denverMoi = denver + denver * tyLeTang;
    phoenixMoi = phoenix + phoenix * tyLeTang;
    // B4: In kết quả ra màn hình
    cout << "New York City: " << nycMoi << endl;
    cout << "Denver: " << denverMoi << endl;
    cout << "Phoenix: " << phoenixMoi; 
    return 0;
}