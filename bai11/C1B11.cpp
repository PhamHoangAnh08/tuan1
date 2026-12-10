#include <iostream>
using namespace std;
int main() {
    //Input: 20; 23.5; 28.9
    //Output: quãng đường ô tô đi được với một bình xăng khi di chuyển trên thị trấn và khi di chuyển trên đường cao tốc
    //Process:
    //B1: Khai báo 3 biến
    double townDistance, highwayDistance, fuelEfficiency;
    //B2: Gán giá trị   
    fuelEfficiency = 20;
    townDistance = 23.5;
    highwayDistance = 28.9;
    //B3: Tính toán
    double townDistancePerTank = fuelEfficiency * townDistance;
    double highwayDistancePerTank = fuelEfficiency * highwayDistance;
    //B4: In ra kết quả
    cout << "Quãng đường ô tô đi được với một bình xăng khi di chuyển trên thị trấn: " << townDistancePerTank << endl;
    cout << "Quãng đường ô tô đi được với một bình xăng khi di chuyển trên đường cao tốc: " << highwayDistancePerTank;
    return 0;
}