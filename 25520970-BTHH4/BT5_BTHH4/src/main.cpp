#include <iostream>
#include "../include/DaThuc.h"
#include <bits/stdc++.h>
using namespace std;

int main(){
    DaThuc a, b;
    cout << "Nhap bac va he so cua da thuc dau tien vao day: ";
    cin >> a;
    cout << "Nhap bac va he so cua da thuc thu hai vao day: ";
    cin >> b;
    if(!a.KiemTra() && !b.KiemTra()){
        cout << "So bac cua  hai da thuc khong hop le.";
        return 0;
    }
    if(!a.KiemTra()){
        cout << "So bac cua da thuc dau tien khong hop le.";
        return 0;
    }
    if(!b.KiemTra()){
        cout << "So bac cua da thuc thu hai khong hop le.";
        return 0;
    }
    cout << endl;
    cout << "Da thuc dau tien: " << a << endl;
    cout << "Da thuc thu hai: " << b << endl;
    cout << endl;
    cout << "Tong cua hai da thuc da nhap vao: " << a + b << endl;
    cout << "Hieu cua hai da thuc da nhao vao: " << a - b << endl;
    cout << "Tich cua hai da thuc da nhap vao: " << a * b << endl;
    return 0;
}
