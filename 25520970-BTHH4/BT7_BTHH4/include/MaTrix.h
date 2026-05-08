#ifndef MATRIX_H
#define MATRIX_H
#include <iostream>
#include <vector>
using namespace std;

class MaTrix
{
private:
    int h,c;
    vector<vector<double>> a;
public:
    bool Vector(int x);
    bool KiemTra(const MaTrix& a);
    bool KiemTra1(const MaTrix& a);
    MaTrix operator + (const MaTrix &a) const;
    MaTrix operator - (const MaTrix &a) const;
    MaTrix operator * (const MaTrix &a) const;
    vector<double> operator * (const vector<double> t)const;
    friend istream& operator >> (istream& in, MaTrix &a);
    friend ostream& operator << (ostream& out,const MaTrix &a);
};

#endif // MATRIX_H
