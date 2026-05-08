#include "../include/MaTrix.h"
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool MaTrix::Vector(int x){
    if (c < 1 || h < 1){
        return false;
    }
    return x == c;
}

bool MaTrix::KiemTra(const MaTrix& a){
    if(c != a.c || h != a.h){
        return false;
    }
    return true;
}

bool MaTrix::KiemTra1(const MaTrix& a){
    if(c < 1 || a.c < 1 || h < 1 || a.h < 1){
        return false;
    }
    return true;
}

MaTrix MaTrix::operator + (const MaTrix &a) const{
     MaTrix kq;
     kq.h = h;
     kq.c = c;
     kq.a.resize(h, vector<double> (c));
     for (int i = 0; i < a.h; i++){
        for (int j = 0; j < a.c; j++){
            kq.a[i][j] = this->a[i][j] + a.a[i][j];
        }
    }
    return kq;
}
MaTrix MaTrix::operator - (const MaTrix &a) const{
     MaTrix kq;
     kq.h = h;
     kq.c = c;
     kq.a.resize(h, vector<double> (c));
     for (int i = 0; i < a.h; i++){
        for (int j = 0; j < a.c; j++){
            kq.a[i][j] = this->a[i][j] - a.a[i][j];
        }
    }
    return kq;
}
MaTrix MaTrix::operator * (const MaTrix &a) const{
     MaTrix kq;
     kq.h = h;
     kq.c = a.c;
     kq.a.resize(kq.h, vector<double> (kq.c,0));
     for (int i = 0; i < h; i++){
        for (int j = 0; j < a.c; j++){
            for(int k = 0; k < c; k++){
                kq.a[i][j] += this->a[i][k] * a.a[k][j];
            }
        }
    }
    return kq;
}
vector<double> MaTrix::operator * (const vector<double> t)const{
     vector<double> kq(h, 0);
     for (int i = 0; i < h; i++){
        for (int j = 0; j < c; j++){
            kq[i] += this->a[i][j] * t[j];
        }
    }
    return kq;
}
istream& operator >> (istream& in, MaTrix &a){
    in >> a.h >> a.c;
    if (a.h < 1 || a.c < 1){
        return in;
    }
    a.a.resize(a.h, vector<double>(a.c));
    for (int i = 0; i < a.h; i++){
        for (int j = 0; j < a.c; j++){
            in >> a.a[i][j];
        }
    }
    return in;
}
ostream& operator << (ostream& out,const MaTrix &a){
     for (int i = 0; i < a.h; i++){
        for (int j = 0; j < a.c; j++){
           out << a.a[i][j] << " ";
        }
        out << endl;
    }
    return out;
}
