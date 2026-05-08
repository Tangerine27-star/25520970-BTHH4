#include "../include/ThoiGian.h"
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

ThoiGian::ThoiGian(){
    gio = 0;
    phut = 0;
    giay = 0;
}
bool ThoiGian::KiemTra(){
    if ((gio < 0 || gio > 23) && (phut < 0 || phut > 59) && (giay < 0 || giay > 59)){
        cout << "Thoi gian da cho khong hop le.";
        return false;
    }
    if ((gio < 0 || gio > 23) && (phut < 0 || phut > 59)){
        cout << "Gio va phut da cho khong hop le.";
        return false;
    }
    if ((gio < 0 || gio > 23) && (giay < 0 || giay > 59)){
        cout << "Gio va giay da cho khong hop le.";
        return false;
    }
    if ((phut < 0 || phut > 59) && (giay < 0 || giay > 59)){
        cout << "Phut va giay da cho khong hop le.";
        return false;
    }
    if (gio < 0 || gio > 23){
        cout << "Gio da cho khong hop le.";
        return false;
    }
    if (phut < 0 || phut > 59){
        cout << "Phut da cho khong hop le.";
        return false;
    }
    if (giay < 0 || giay > 59){
        cout << "Giay da cho khong hop le.";
        return false;
    }
    return true;
}
ThoiGian::ThoiGian(int newgio, int newphut, int newgiay){
    gio = newgio;
    phut = newphut;
    giay = newgiay;
}
ThoiGian ThoiGian::operator + (int t) const{
    int g, p, gi;
    g = gio + t / 3600;
    p = phut + (t / 60) % 60;
    gi = giay + t % 60;
    p += gi / 60;
    gi %= 60;
    g += p / 60;
    p %= 60;
    g %= 24;
    return ThoiGian(g, p, gi);
}
ThoiGian ThoiGian::operator - (int t) const{
    int g = gio;
    int p = phut;
    int gi = giay;
    gi -= t % 60;
    p -= (t / 60) % 60;
    g -= t / 3600;
    if (gi < 0){
        gi += 60;
        p--;
    }
    if (p < 0){
        p += 60;
        g--;
    }
    if (g < 0){
        g += 24;
    }
    return ThoiGian(g, p, gi);
}
ThoiGian ThoiGian::operator ++ (){
    giay ++;
    if (giay == 60){
        giay = 0;
        phut ++;
    }
    if (phut == 60){
        phut = 0;
        gio ++;
    }
    if (gio == 24){
        gio = 0;
    }
    return *this;
}
ThoiGian ThoiGian::operator -- (){
    giay -= 2;
    if ( giay < 0 ){
        giay += 60;
        phut --;
    }
    if ( phut < 0 ){
        phut += 60;
        gio --;
    }
     if ( gio < 0 ){
        gio += 60;
    }
    return *this;
}
istream& operator >> (istream& in, ThoiGian &a){
    char d1, d2;
    in >> a.gio >> d1 >> a.phut >> d2 >> a.giay;
    return in;
}
ostream& operator << (ostream& out, const ThoiGian &a){
    out << a.gio << ":" << a.phut << ":" << a.giay << endl;
    return out;
}
