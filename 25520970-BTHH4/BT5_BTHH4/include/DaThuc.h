#ifndef DATHUC_H
#define DATHUC_H
#include <iostream>
#include <vector>
using namespace std;

class DaThuc
{
private:
    long long n;
    vector<double> a;
public:
    DaThuc();
    bool KiemTra();
    DaThuc operator + (const DaThuc &a)const;
    DaThuc operator - (const DaThuc &a) const;
    DaThuc operator * (const DaThuc &a)const;
    friend istream& operator >> (istream &in, DaThuc &a);
    friend ostream& operator << (ostream &out, const DaThuc &a);
};

#endif // DATHUC_H
