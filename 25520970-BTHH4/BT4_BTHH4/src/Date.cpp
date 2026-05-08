#include "../include/Date.h"
#include <iostream>
#include <cmath>
using namespace std;

Date::Date(){
    ngay = 0;
    thang = 0;
    nam = 0;
}

Date::Date(int newngay, int newthang, int newnam){
    ngay = newngay;
    thang = newthang;
    nam = newnam;
}

bool NamNhuan(int nam){
    return (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
}

int SoNgayTrongThang(int thang, int nam){
    if (thang == 2){
        return NamNhuan(nam) ? 29 : 28;
    }
    if (thang == 4 || thang == 6 || thang == 9 || thang == 11){
        return 30;
    }
    return 31;
}

 bool Date::KiemTra(){
     if (nam < 1 && (thang > 12 || thang < 1) && (ngay < 1 || ngay > SoNgayTrongThang(thang,nam))){
        cout << "Ngay thang nam nhap vao sai";
        return false;
     }
     if (nam < 1 && (ngay < 1 || ngay > SoNgayTrongThang(thang,nam))){
        cout << "Ngay va nam nhap vao sai";
        return false;
     }
     if (nam < 1 && (thang > 12 || thang < 1)){
        cout << "Thang va nam nhap vao sai";
        return false;
     }
     if ((ngay < 1 || ngay > SoNgayTrongThang(thang,nam)) && (thang > 12 || thang < 1)){
        cout << "Thang va ngay nhap vao sai";
        return false;
     }
     if (nam < 1){
        cout << "Nam nhap vao sai.";
        return false;
     }
     if (thang > 12 || thang < 1){
        cout << "Thang nhap vao sai.";
        return false;
     }
     if (ngay < 1 || ngay > SoNgayTrongThang(thang,nam) ){
        cout << "Ngay nhap vao sai.";
        return false;
     }
     return true;
 }
int Date::operator - (Date a){
    int khoangcach = 0;
    int y = nam - a.nam;
    int m = thang - a.thang;
    if (y < 0){
        khoangcach = ngay + a.ngay;
        while (true){
                thang ++;
                if (thang == a.thang && nam == a.nam){
                    break;
                }
                khoangcach += SoNgayTrongThang(thang, nam);
                if(thang == 12){
                    thang = 0;
                    nam ++;
                }
        }
    }
    if (y > 0){
        khoangcach = ngay + a.ngay;
        while (true){
                a.thang ++;
                if(a.thang > 12){
                    a.thang = 1;
                    a.nam ++;
                }
                if (thang == a.thang && nam == a.nam){
                    break;
                }
                khoangcach += SoNgayTrongThang(a.thang, a.nam);
        }
    }
    if (y == 0){
        if (m < 0){
                khoangcach = ngay + a.ngay;
               while (true){
                thang ++;
                if (thang == a.thang ){
                    break;
                }
                khoangcach += SoNgayTrongThang(thang, nam);
        }}
        else if (m > 0){
            khoangcach = ngay + a.ngay;
          while (true){
                a.thang ++;
                if (thang == a.thang ){
                    break;
                }
                khoangcach += SoNgayTrongThang(a.thang, a.nam);
        }
        }
        else {
            khoangcach = ngay + a.ngay;
        }

        }
        return khoangcach;
    }

Date Date::operator + (int t) const{
    int d = ngay + t;
    int m = thang;
    int y = nam;
    while (d > SoNgayTrongThang(m, y)){
        d -= SoNgayTrongThang(m, y);
        m++;
        if (m > 12){
            m = 1;
            y++;
        }
    }
    return Date(d, m, y);
}
Date Date::operator - (int t) const{
    int d = ngay - t;
    int m = thang;
    int y = nam;
    while (d <= 0){
        m--;
        d += SoNgayTrongThang(m, y);
        if (m < 1){
            m = 12;
            y--;
        }
    }
    return Date(d, m, y);
}
Date Date::operator -- (){
    int d = ngay - 1;
    int m = thang;
    int y = nam;
    while (d < 1){
        d += SoNgayTrongThang(m, y);
        m--;
        if (m < 1){
            m = 12;
            y--;
        }
    }
    return Date(d, m, y);
}

Date Date::operator ++ (){
    int d = ngay + 1;
    int m = thang;
    int y = nam;
    while (d > SoNgayTrongThang(m, y)){
        d -= SoNgayTrongThang(m, y);
        m++;
        if (m > 12){
            m = 1;
            y++;
        }
    }
    return Date(d, m, y);
}
istream& operator >> (istream &in , Date &a){
    char d1, d2;
    in >> a.ngay >> d1 >> a.thang >> d2 >> a.nam;
    return in;
}
ostream& operator << (ostream& out, const Date &a){
    out << a.ngay << "/" << a.thang << "/" << a.nam;
    return out;
}
