#include <iostream>
using namespace std;
int main(){
    //Input: Thông tin cá nhân
    //Output: Hiện thị thông tin cá nhân chỉ sử dụng duy nhất một dòng lệnh cout
    //Process:
    //B1: Khai báo 4 biến
    string name, address, phoneNumber, major;
    //B2: Gán giá trị
    name = "Phạm Hoàng Anh";
    address = "Hà Đông, Hà Nội";
    phoneNumber = "0327894201";
    major = "Công nghệ thông tin";
    //B3: Hiển thị thông tin
    cout <<"Tên: " << name << "\n"
            << " Địa chỉ: " << address << "\n"
            << " Số điện thoại: " << phoneNumber << "\n"
            << " Chuyên ngành: " << major;
    return 0;
}