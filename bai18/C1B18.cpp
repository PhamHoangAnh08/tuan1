#include <iostream>
using namespace std;
int main() {
    //Input: 16500; 0.15; 0.58;
    //Output: Số khách mua nước tăng lực, số khách thích vị cam
    //Process:
    //B1: Khai bao 5 biến
    double totalSurveyed, energyDrinkRate, orangeFlavorRate, energyDrinkCustomers, orangeFlavorCustomers;
    //B2: Gán giá trị
    totalSurveyed = 16500;
    energyDrinkRate = 0.15;
    orangeFlavorRate = 0.58;
    //B3: Tính toán số khách mua nước tăng lực
    energyDrinkCustomers = totalSurveyed * energyDrinkRate;
    //B4: Tính toán số khách thích vị cam
    orangeFlavorCustomers = energyDrinkCustomers * orangeFlavorRate;
    //B5: In kết quả
    cout << "Số khách mua nước tăng lực: " << energyDrinkCustomers <<
    endl;
    cout << "Số khách thích vị cam: " << orangeFlavorCustomers;
    return 0;
}