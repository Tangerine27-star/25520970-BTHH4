#include "../include/Vector.h"
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool Vector::KiemTra(Vector &a){
    if (n < 1 || a.n < 1){
        return false;
    }
    if (a.n != n){
        return false;
    }
    return true;
}

Vector Vector::operator + (const Vector &a) const{
    Vector kq;
    kq.n = max(n ,a.n);
    kq.a.resize(kq.n + 1);
    for (int i = 0; i < kq.n; i++){
        double so1 = (i <= n) ? this->a[i] : 0;
        double so2 = (i <= a.n) ? a.a[i] : 0;
        kq.a[i] += so1 + so2;
    }
    return kq;
}
Vector Vector::operator - (const Vector &a) const{
     Vector kq;
    kq.n = max(n ,a.n);
    kq.a.resize(kq.n + 1);
    for (int i = 0; i < kq.n; i++){
        double so1 = (i <= n) ? this->a[i] : 0;
        double so2 = (i <= a.n) ? a.a[i] : 0;
        kq.a[i] += so1 - so2;
    }
    return kq;
}
Vector Vector::operator * (const Vector &a) const{
     Vector kq;
    kq.n = max(n ,a.n);
    kq.a.resize(kq.n + 1);
    for (int i = 0; i < kq.n; i++){
        double so1 = (i <= n) ? this->a[i] : 0;
        double so2 = (i <= a.n) ? a.a[i] : 0;
        kq.a[i] += so1 * so2;
    }
    return kq;
}
Vector Vector::operator * (double t){
     Vector kq;
    kq.n = n;
    kq.a.resize(kq.n + 1);
    for (int i = 0; i < kq.n; i++){
        double so1 = (i <= n) ? a[i] : 0;
        kq.a[i] += so1 * t;
    }
    return kq;
}
istream& operator >> (istream& in, Vector &a){
    in >> a.n;
    if (a.n < 0){
        return in;
    }
    a.a.resize(a.n);
    for (int i = 0; i < a.n; i++){
        in >> a.a[i];
    }
    return in;
}
ostream& operator << (ostream& out, const Vector &a){
     for (int i = 0; i < a.n; i++){
        out << a.a[i] << " ";
    }
    return out;
}
