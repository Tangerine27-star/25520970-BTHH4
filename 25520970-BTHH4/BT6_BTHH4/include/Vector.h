#ifndef VECTOR_H
#define VECTOR_H
#include <iostream>
#include <vector>
using namespace std;

class Vector
{
private:
    long long n;
    vector<double> a;
public:
    bool KiemTra(Vector &a);
    Vector operator + (const Vector &a) const;
    Vector operator - (const Vector &a) const;
    Vector operator * (const Vector &a) const;
    Vector operator * (double t);
    friend istream& operator >> (istream& in, Vector &a);
    friend ostream& operator << (ostream& out, const Vector &a);
};

#endif // VECTOR_H
