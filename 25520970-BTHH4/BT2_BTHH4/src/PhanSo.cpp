#include "../include/PhanSo.h"
#include <iostream>
#include <cmath>
using namespace std;

PhanSo::PhanSo(){
    iTu = 0;
    iMau = 0;
}

PhanSo::PhanSo(int tu, int mau){
    iTu = tu;
    iMau = mau;
}

int UCLN(int tu , int mau){
    if (mau == 0){
        return tu;
    }
    return UCLN(mau , tu%mau);
}

void RutGon (int &tu, int &mau){
    tu = abs(tu);
    mau = abs(mau);
    int ucln = UCLN (tu, mau);
    tu /= ucln;
    mau /= ucln;
    if (mau < 0){
        tu = -tu;
        mau = - mau;
    }
}
PhanSo PhanSo::operator + (const PhanSo &a) const{
    int tu, mau;
    if (iMau == 0 || iTu == 0){
        return PhanSo(a.iTu, a.iMau);
    }
    if (a.iMau == 0 || a.iTu == 0){
        return PhanSo(iTu, iMau);
    }
    tu = iTu * a.iMau + iMau * a.iTu;
    mau = iMau * a.iMau;
    RutGon(tu, mau);
    return PhanSo(tu,mau);
}
PhanSo PhanSo::operator - (const PhanSo &a) const{
    int tu, mau;
    if (iMau == 0 || iTu == 0){
        return PhanSo(-a.iTu, -a.iMau);
    }
    if (a.iMau == 0 || a.iTu == 0){
        return PhanSo(iTu, iMau);
    }
    tu = iTu * a.iMau - iMau * a.iTu;
    mau = iMau * a.iMau;
    RutGon(tu, mau);
    return PhanSo(tu,mau);
}
PhanSo PhanSo::operator * (const PhanSo &a) const{
    int tu, mau;
    if (iMau == 0 || iTu == 0){
        return PhanSo(0, 0);
    }
    if (a.iMau == 0 || a.iTu == 0){
        return PhanSo(0, 0);
    }
    tu = iTu * a.iTu;
    mau = iMau * a.iMau;
    RutGon(tu, mau);
    return PhanSo(tu,mau);
}
PhanSo PhanSo::operator / (const PhanSo &a) const{
    int tu, mau;
    if (iMau == 0 || iTu == 0){
        return PhanSo(0, 0);
    }
    if (a.iMau == 0 || a.iTu == 0){
        return PhanSo(0 , 0);
    }
    tu = iTu * a.iMau;
    mau = iMau * a.iTu;
    RutGon(tu, mau);
    return PhanSo(tu,mau);
}

bool PhanSo::operator < (const PhanSo &a) const{
    int t1 = iTu * a.iMau;
    int t2 = iMau * a.iTu;
    if (t2 > t1){
        return true;
    }
    return false;
}
bool PhanSo::operator > (const PhanSo &a) const{
     int t1 = iTu * a.iMau;
    int t2 = iMau * a.iTu;
    if (t2 < t1){
        return true;
    }
    return false;
}
bool PhanSo::operator == (const PhanSo &a) const{
     int t1 = iTu * a.iMau;
    int t2 = iMau * a.iTu;
    if (t2 == t1){
        return true;
    }
    return false;
}
istream& operator >> (istream &in, PhanSo &a){
    char d;
    in >> a.iTu >> d >> a.iMau;
    return in;
}
ostream& operator << (ostream &out,const PhanSo &a){
    if (a.iTu < 0 || a.iMau < 0){
        out << a.iTu << "/" << a.iMau << endl;
    }
    else if (a.iTu == 0 || a.iMau == 0){
        out << "0" << endl;
    }
    else if (a.iMau == 1){
        out << a.iTu << endl;
    }
    else { out << a.iTu << "/" << a.iMau << endl;}
    return out;
}
