#include <iostream>
 using namespace std;
 int main() {
    //Input:  43560;  391876
    //Output: Số mẫu đất trong một khu đất có diện tích 391.876 feet vuông
    //Process:
    //B1: Khai báo 3 biến
    double feet, acres, squareFeetPerAcre; 
    //B2: Gán giá trị
    squareFeetPerAcre = 43560;
    feet = 391876;
    //B3: Tính toán
    acres = feet / squareFeetPerAcre;
    //B4: In ra kết quả
    cout << "Số mẫu đất trong một khu đất có diện tích " << feet << " feet vuông là: " << acres;  
    return 0;   
 }