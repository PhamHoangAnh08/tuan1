#include <iostream>
using namespace std;    
int main() {
    // Input:  28; 32; 37; 24; 33
    //output: giá trị trung bình của một loạt các giá trị lấy biến sum chia cho 5 
    //Process:
    //B1: Khai báo 5 biến
    double num1, num2, num3, num4, num5, sum;
    //B2: Gán giá trị 
    num1 = 28;
    num2 = 32;
    num3 = 37;
    num4 = 24;
    num5 = 33;
    //B3: tính tổng của 5 số
    sum = num1 + num2 + num3 + num4 + num5;
    //B4: In ra kết quả
    cout << "Average: " <<(double) sum / 5;
    return 0;
}