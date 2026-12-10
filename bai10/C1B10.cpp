#include <iostream>
using namespace std;
int main() {
    //Input: 15; 375
    //Output:  số dặm trên mỗi gallon mà xe có thể đi được
    //Process:
    //B1: Khai báo 2 biến
    double miles, gallons, milesPerGallon;
    //B2: Gán giá trị
    miles = 15;
    gallons = 375;
    //B3: Tính toán
    milesPerGallon = miles / gallons;
    //B4: In kết quả
    cout << "Miles per Gallon: " << milesPerGallon;
    return 0;
}