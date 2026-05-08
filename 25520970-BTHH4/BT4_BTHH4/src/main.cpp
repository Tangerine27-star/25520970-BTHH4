#include <iostream>
#include "../include/Date.h"
using namespace std;

int main(){
    Date a, b;
    cout << "Nhap ngay thang nam dau tien vao day: ";
    cin >> a;
    if (!a.KiemTra()){
        return 0;
    }
    cout << "Nhap so ngay t vao: ";
    int t; cin >> t;
    if (t < 1){
        cout << "So ngay t khong hop le." << endl;
    }
    else{
    cout << "Thoi gian sau khi cong t ngay la: " << a + t << endl;
    cout << "Thoi gian sau khi tru t ngay la: " << a - t << endl;
    cout << "Thoi gian sau khi cong 1 ngay la: " << ++a << endl;
    cout << "Thoi gian sau khi tru 1 ngay la: " << --a << endl;
    }
    cout << "Nhap ngay thang nam thu hai vao day: ";
    cin >> b;
    if (!b.KiemTra()){
        return 0;
    }
    cout << "Hai thoi gian da cho cach nhau " << b - a << " ngay";
    return 0;
}
