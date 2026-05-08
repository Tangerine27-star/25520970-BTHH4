#include <iostream>
#include "../include/ThoiGian.h"
using namespace std;

int main(){
    ThoiGian a;
    cout << "Nhap thoi gian vao day: ";
    cin >> a;
    if(!a.KiemTra()){
        return 0;
    }
    int t;
    cout << "Nhap so thoi gian t muon cong vao them thoi gian da cho duoi dang giay: "; cin >> t;
    if(t < 1){
        cout << "Thoi gian t da cho khong hop le." << endl;
    }
    else{
            cout << endl;
    cout << "Thoi gian sau khi cong t giay: " << a + t << endl;
    cout << "Thoi gian sau khi tru t giay: " << a - t << endl;
    }
    cout << "Thoi gian sau khi cong 1 giay: " << ++a << endl;
    cout << "Thoi gian sau khi tru giay: " << --a << endl;
    return 0;
}
