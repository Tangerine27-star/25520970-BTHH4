#ifndef SOPHUC_H
#define SOPHUC_H
#include <iostream>
using namespace std;

class SoPhuc
{
private:
    double iThuc, iAo;
public:
    SoPhuc();
    SoPhuc ( double Thuc, double Ao);
    SoPhuc operator + ( const SoPhuc &a) const;
    SoPhuc operator - ( const SoPhuc &a) const;
    SoPhuc operator * ( const SoPhuc &a) const;
    SoPhuc operator / ( const SoPhuc &a) const;
    bool operator == ( const SoPhuc &a) const;
    bool operator != ( const SoPhuc &a) const;
    friend istream& operator>>(istream& in, SoPhuc& a);
    friend ostream& operator<<(ostream& out, const SoPhuc& a);
};

#endif // SOPHUC_H
