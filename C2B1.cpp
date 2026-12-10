#include <iostream>
using namespace std;
int main()
{ 
    // khai báo và tích mức tiêu thụ xăng của oto
    float gallon;
    cout << "Nhap so gallon xang xe cho the: " << endl;
    cin >> gallon;
    float miles;
    cout << "Nhap so dam xe di duoc khi do day xang: " << endl;
    cin >> miles;
    if (gallon < 0 || miles < 0) {
        cout << "So gallon xang xe cho the khong hop le!" << endl;
    } else {
        float mpg = miles / gallon; // Tính toán số dặm mỗi gallon xăng cho phép đi được
        cout << "So dam moi gallon xang cho phep di duoc: " << fixed << setprecision(2) << mpg << endl;
    }
    return 0;
}