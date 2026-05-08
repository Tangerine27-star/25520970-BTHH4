#include "../include/SoPhuc.h"
#include <iostream>
#include <bits/stdc++.h>
using namespace std;

SoPhuc::SoPhuc(){
    iThuc = 0;
    iAo = 0;
}
SoPhuc::SoPhuc ( double Thuc, double Ao){
    iThuc = Thuc;
    iAo = Ao;
}
SoPhuc SoPhuc::operator + ( const SoPhuc &a) const{
    return SoPhuc(iThuc + a.iThuc, iAo + a.iAo);
}
SoPhuc SoPhuc::operator - ( const SoPhuc &a) const{
     return SoPhuc(iThuc - a.iThuc, iAo - a.iAo);
}
SoPhuc SoPhuc::operator * ( const SoPhuc &a) const{
     return SoPhuc((iThuc * a.iThuc) - (iAo * a.iAo)
                 , (iThuc * a.iAo ) + (iAo * a.iThuc));
}
SoPhuc SoPhuc::operator / ( const SoPhuc &a) const{
    return SoPhuc(iThuc * a.iThuc + iAo * a.iAo
               , (iAo * a.iThuc  - a.iAo * iThuc));
}
bool SoPhuc::operator == ( const SoPhuc &a) const{
    return ( iThuc == a.iThuc && iAo == a.iAo);
}
bool SoPhuc::operator != ( const SoPhuc &a) const{
     return ( iThuc != a.iThuc && iAo != a.iAo);
}
istream& operator>>(istream& in, SoPhuc& a){
    in >> a.iThuc >> a.iAo;
    return in;
}
ostream& operator<<(ostream& out, const SoPhuc& a){
    if (a.iAo == 0 && a.iThuc == 0){
        out << "0";
    return out;
    }
    if (a.iAo == 0){
        out << a.iThuc;
        return out;
    }
    if ( a.iAo > 0 ){
        out << a.iThuc << "+" << a.iAo << "i";
        return out;
    }
    else{
        out << a.iThuc << a.iAo << "i";
        return out;
    }
}
