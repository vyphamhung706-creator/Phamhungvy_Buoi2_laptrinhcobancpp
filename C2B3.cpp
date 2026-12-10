#include <iostream>
using namespace std;     
int main ()
{
// khai báo và tính điểm trung bình của 5 bài kiểm tra
float diem1, diem2, diem3, diem4, diem5;
float trung_binh;

cout << "Nhap diem bai kiem tra 1: ";
cin >> diem1;
cout << "Nhap diem bai kiem tra 2: ";
cin >> diem2;
cout << "Nhap diem bai kiem tra 3: ";
cin >> diem3;
cout << "Nhap diem bai kiem tra 4: ";
cin >> diem4;
cout << "Nhap diem bai kiem tra 5: ";
cin >> diem5;

trung_binh = (diem1 + diem2 + diem3 + diem4 + diem5) / 5;
cout << "Diem trung binh cua 5 bai kiem tra la: " << trung_binh << endl;

return 0;
}   

