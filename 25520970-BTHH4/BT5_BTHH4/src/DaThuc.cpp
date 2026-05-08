#include "../include/DaThuc.h"
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

DaThuc::DaThuc(){
    n = 0;
    for (long long i = 0; i < n; i++){
       a[i] = 0;
    }
}
bool DaThuc::KiemTra(){
    if (n < 0) return false;
    return true;
}

DaThuc DaThuc::operator + (const DaThuc &a)const{
    DaThuc kq;
    kq.n = max(n, a.n);
    kq.a.resize(kq.n + 1);
    for (long long i = 0; i <= kq.n; i++) {
        double hesoa = (i <= n) ? this->a[i] : 0;
        double hesob = (i <= a.n) ? a.a[i] : 0;
        kq.a[i] = hesoa + hesob;
    }
    return kq;
}
DaThuc DaThuc::operator - (const DaThuc &a)const{
    DaThuc kq;
    kq.n = max(n, a.n);
    kq.a.resize(kq.n + 1);
    for (long long i = 0; i <= kq.n; i++) {
        double hesoa = (i <= n) ? this->a[i] : 0;
        double hesob = (i <= a.n) ? a.a[i] : 0;
        kq.a[i] = hesoa - hesob;
    }
    return kq;
}
DaThuc DaThuc::operator * (const DaThuc &a) const{
    DaThuc kq;
    kq.n = max(n, a.n);
    long long u = min (n , a.n);
    kq.a.resize(kq.n*u + 1);
    for (long long i = 0; i <= kq.n; i++) {
        for (long long j = 0; j < kq.n; j++ ){
        double hesoa = (i <= n) ? this->a[i] : 0;
        double hesob = (j <= a.n) ? a.a[j] : 0;
            kq.a[i+j] += hesoa * hesob;
        }
        }
    return kq;
}
istream& operator >> (istream &in, DaThuc &a){
    in >> a.n;
    if(a.n < 0){
        return in;
    }
    a.a.resize(a.n + 1);
    for (int i = 0; i <= a.n; i++){
    in >> a.a[i];}
    return in;
}
ostream& operator<<(ostream &out, const DaThuc &a){
    bool dau = true;
    for (int i = a.n; i >= 0; i--){
        double h = a.a[i];
        if (h == 0) continue;
        if (!dau && h > 0) out << "+";
        if (i == 0){
            out << h;
        }
        else if (i == 1){
            if (h == 1) out << "x" << " ";
            else if (h == -1) out << "-x" << " ";
            else out << h << "x" << " ";
        }
        else {
            if (h == 1) out << "x^" << i << " ";
            else if (h == -1) out << "-x^" << i << " ";
            else out << h << "x^" << i << " ";
        }

        dau = false;
    }
    if (dau) out << "0";
    return out;
}
