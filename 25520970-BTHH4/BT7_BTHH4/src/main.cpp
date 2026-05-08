#include "../include/MaTrix.h"
#include <iostream>
#include <vector>
using namespace std;

int main(){
    MaTrix a, b;
    int n;
    vector<double> t;
    cout << "Nhap hang va cot cua ma tran dau tien va nhap phan tu trong ma tran: ";
    cin >> a;
    cout << "Nhap so phan tu vector t: "; cin >> n;
    cout << "Nhap phan tu vector: ";
    t.resize(n);
    for (int i = 0; i < n; i++){
        cin >> t[i];
    }
    if(!a.Vector(n)){
        cout << "Khong the nhan ma tran va vector da cho" << endl;
    }
    else{
        vector<double> kq = a * t;
    for (double x : kq) {
        cout << x << " ";
    }
    }
    cout << endl;
    cout << "Nhap hang va cot cua ma tran thu hai va nhap phan tu trong ma tran: ";
    cin >> b;
    if(!b.KiemTra1(a)){
        cout << "So hang va cot cua hai ma tran khong hop ly" << endl;
        return 0;
    }
    cout << "Tich cua hai ma tran la: " << endl << a * b;
    if(!b.KiemTra(a)){
        cout << "Khong the cong va tru hai ma tran" << endl;
        return 0;
    }
    cout << "Tong cua hai ma tran la: " << endl << a + b;
    cout << "Hieu cua hai ma tran la: " << endl << a - b;
    return 0;
}
