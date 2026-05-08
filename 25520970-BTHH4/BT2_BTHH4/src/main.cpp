#include <iostream>
#include "../include/PhanSo.h"
using namespace std;

int main(){
    PhanSo a, b;
    cout << "Nhap phan so dau tien vao day: ";
    cin >> a;
    cout << "Nhap Phan so thu hai vao day: ";
    cin >> b;

    cout << "Tong cua hai phan so la: " << a + b;
    cout << "Hieu cua hai phan so la: " << a - b;
    cout << "Tich cua hai phan so la: " << a * b;
    cout << "Thuong cua hai phan so la: " << a / b;
    if (a < b){
        cout << "Phan so dau tien nho hon phan so thu hai" << endl;
    }
    if (a > b){
        cout << "Phan so dau tien lon hon phan so thu hai" << endl;
    }
    if (a == b){
        cout << "Hai phan so bang nhau" << endl;
    }
}
