#include <iostream>
using namespace std;
int main(){
    //Input: 14.95; 0.35
    //Output: giá bán của một bo mạch
    //Process:
    //B1: Khai báo 3 biến   
    double price, discount, salePrice;
    //B2: Gán giá trị
    price = 14.95;
    discount = 0.35;
    //B3: Tính toán
    salePrice = price - (price * discount);
    //B4: In ra kết quả
    cout << "Giá bán của một bo mạch là: " << salePrice;
    return 0;    
}