#include <iostream>
using namespace std;//Standart
int main(){
    //1. Nhập / Xuất dữ liệu (Input/Output)
    //1.1 Xuất dữ liệu
    //Cú pháp: cout<<"text";
    cout<<"Phạm Anh" << endl;
    cout<<"CNTT 20-02";
    cout<<"\n2071020180";
    //1.2. Nhập dữ liệu
    //Cú pháp: cin>>variable;
    //variable - Biến - dùng để chứa dữ liệu
    // cout<<"\nInput Gender: ";
    // int gender;
    // cin>>gender;
    // cout<<"Your gender "<<gender;
    //2. Variables - Biến: Lưu trữ giá trị
    // hỗ trợ tính toán trong chương trình
    //2.1. Khai báo biến
    //Cú pháp: kiểu_dữ_liệu tên_biến;
    int number = 100;//Integer - int - số nguyên
    float PI = 3.14;//Số thực
    char bloodType = '0';//Character - Ký tự
    bool isStudent = true;//Boolean - Luận lý
    bool isMember = 1;//Boolean - Luận lý
    /*
    Quy tắc đặt tên biến:
    - Tên biến không chứa ký tự đặc biệt
    - Không bắt đầu bằng một chữ số
    - không sử dụng khoảng trắng
    - Phân biệt chữ hoa và thường
    - Tên biến không được giống nhau
    */


    //3. Toán tử toán học (Math Operators)
    int a, b;
    cout<<"\nNhap a: ";
    cin>> a;
    cout<<"\nNhap b: ";
    cin>>b;
    cout<<"\na + b = "<<a + b<<endl;
    cout<<"\na - b = "<<a - b<<endl;
    cout<<"\na * b = "<<a * b<<endl;
    cout<<"\na / b = "<<(double)a / b<<endl;
    cout<<"\na % b = "<<a % b<<endl;
    return 0;
}
