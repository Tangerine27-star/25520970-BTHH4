#ifndef PHANSO_H
#define PHANSO_H
#include <iostream>
using namespace std;

class PhanSo
{
private:
    int iTu, iMau;
public:
    PhanSo();
    PhanSo(int tu, int mau);
    PhanSo operator + (const PhanSo &a) const;
    PhanSo operator - (const PhanSo &a) const;
    PhanSo operator * (const PhanSo &a) const;
    PhanSo operator / (const PhanSo &a) const;
    bool operator < (const PhanSo &a) const;
    bool operator > (const PhanSo &a) const;
    bool operator == (const PhanSo &a) const;
    friend istream& operator >> (istream &in, PhanSo &a);
    friend ostream& operator << (ostream &out,const PhanSo &a);
};

#endif // PHANSO_H
