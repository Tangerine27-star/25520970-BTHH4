#include <iostream>
#include "../include/Vector.h"
using namespace std;

int main(){
    Vector a,b;
    double k;
    cout << "Nhap so chieu va phan tu vector dau tien vao day: ";
    cin >> a;
    cout << "Nhap so chieu va phan tu vector thu hai vao day: ";
    cin >> b;
    cout << "Nhap so k muon nhan vao hai vector vao day: ";
    cin >> k;
    if(!a.KiemTra(b)){
        cout << "So chieu nhap vao cua hai vector khong hop le" << endl;
        return 0;
    }
    cout << "Tich cua vector dau tien sau khi nhan k la: " << a * k << endl;
    cout << "Tich cua vector thu hai sau khi nhan k la: " << b * k << endl;
    cout << "Tong cua hai vector la: " << a + b << endl;
    cout << "Hieu cua hai vector la: " << a - b << endl;
    cout << "Tich cua hai vector la: " << a * b << endl;
    return 0;
}
