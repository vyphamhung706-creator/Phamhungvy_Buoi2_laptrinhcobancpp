#include  <iostream>
using namespace std;    
int main()
{
    int GIA_a = 15; 
    int GIA_b = 12;
    int GIA_c = 9;
    int ve_a, ve_b, ve_c;

    cout << "Nhap so ve hang A da ban: ";
    cin >> ve_a;
    cout << "Nhap so ve hang B da ban: ";
    cin >> ve_b;
    cout << "Nhap so ve hang C da ban: ";
    cin >> ve_c;

    if (ve_a < 0 || ve_b < 0 || ve_c < 0) {
        cout << "Số vé không được âm." << endl;
    } else {
        int tong_tien = ve_a * GIA_a + ve_b * GIA_b + ve_c * GIA_c;
        cout << "tong tien thu duoc: $" << tong_tien << endl;
    }

    return 0;
}