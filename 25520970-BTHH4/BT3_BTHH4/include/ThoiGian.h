#ifndef THOIGIAN_H
#define THOIGIAN_H
#include <iostream>
using namespace std;

class ThoiGian
{
private:
    int gio, phut, giay;
public:
    ThoiGian();
    ThoiGian(int newgio, int newphut, int newgiay);
    bool KiemTra();
    ThoiGian operator + (int t) const;
    ThoiGian operator - (int t) const;
    ThoiGian operator ++ ();
    ThoiGian operator -- ();
    friend istream& operator >> (istream& in, ThoiGian &a);
    friend ostream& operator << (ostream& out, const ThoiGian &a);
};

#endif // THOIGIAN_H
