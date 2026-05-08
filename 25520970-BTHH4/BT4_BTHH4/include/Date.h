#ifndef DATE_H
#define DATE_H
#include <iostream>
using namespace std;

class Date
{
private:
    int ngay, thang, nam;
public:
    Date();
    Date(int newngay, int newthang, int newnam);
    bool KiemTra();
    int operator - (Date a);
    Date operator + (int t) const;
    Date operator - (int t) const;
    Date operator -- ();
    Date operator ++ ();
    friend istream& operator >> (istream& in , Date &a);
    friend ostream& operator << (ostream& out, const Date &a);
};

#endif // DATE_H
